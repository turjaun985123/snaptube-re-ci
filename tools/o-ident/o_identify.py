#!/usr/bin/env python3
"""E1 (Phase-3 workstream): o.* mass identification fingerprinting.

Runs on CI per dex over the JADX output tree (out/sources/o/*.java).
Emits one TSV row per o class with:
  - declaration facts (kind / extends / implements, as written by jadx)
  - R.* resource references (layout/string/id, names are semantic)
  - referenced external packages (doc-16 axis A, extended)
  - string-literal fingerprints (URL hosts + long distinctive strings)
  - neighbourhood: references to already-identified o classes
    (word-boundary token match over code with strings/comments stripped;
    used ONLY for the unverified cluster tier)
  - rule-based VERIFIED identifications, each with its evidence type:
    type-signature (framework or verified-base supertype),
    resource (R.layout inflation behaviour),
    SDK-match (relocated Retrofit block, doc 16 section 1.2),
    call-site (o.vi1 cardId -> holder construction switch, doc 15 section 1.4)

Known sets are inputs, not hard-coded: known204.txt (doc 16 section 2),
known-additions-docs13-15.tsv (docs 13/15 mining, curated roles).
"""
import argparse, json, os, re, sys

# ---------------------------------------------------------------- decl parse
DECL_RE = re.compile(
    r'(?:^|\n)\s*(?:public\s+|private\s+|protected\s+|abstract\s+|final\s+|static\s+|strictfp\s+|sealed\s+|non-sealed\s+)*'
    r'(class|interface|enum|@interface)\s+([A-Za-z0-9_]+)'
    r'(?:\s*<[^{};]*?>)?'
    r'(?:\s+extends\s+([^{]+?))?'
    r'(?:\s+implements\s+([^{]+?))?'
    r'(?:\s+permits\s+[^{]+?)?\s*\{', re.S)

STR_RE = re.compile(r'"((?:[^"\\\n]|\\.)*)"')
R_RE = re.compile(r'\bR(?:\.|\$)(layout|id|string|drawable|style|color|dimen|anim|animator|menu|xml|array|attr|bool|integer|plurals|raw|mipmap)\.([A-Za-z0-9_]+)')
HOST_RE = re.compile(r'https?://([a-zA-Z0-9.\-]+)')

PKG_PATTERNS = {
    'snaptube.premium': r'com\.snaptube\.premium',
    'snaptube.extractor': r'com\.snaptube\.extractor',
    'snaptube.dataadapter': r'com\.snaptube\.dataadapter',
    'snaptube.video': r'com\.snaptube\.video\.',
    'snaptube.plugin': r'com\.snaptube\.plugin\.',
    'snaptube.other': r'com\.snaptube\.(?!premium|extractor|dataadapter|video\.|plugin\.)',
    'wandoujia': r'com\.wandoujia\.',
    'androidx': r'androidx\.',
    'exoplayer2': r'com\.google\.android\.exoplayer2',
    'media3': r'androidx\.media3',
    'rxjava': r'io\.reactivex|(?<![a-z])rx\.',
    'coroutines': r'kotlinx\.|kotlin\.coroutines',
    'org.json': r'org\.json',
    'java.net': r'java\.net\.|javax\.net\.',
    'webview': r'android\.webkit|WebView',
    'gms': r'com\.google\.android\.gms',
    'sensorsdata': r'com\.sensorsdata',
    'okhttp': r'okhttp3',
    'wire/protobuf': r'com\.squareup\.wire|com\.google\.protobuf',
    'ump-proto': r'com\.mobiuspace\.youtube',
    'rhino': r'org\.mozilla',
    'glide': r'com\.bumptech\.glide',
    'gson': r'com\.google\.gson',
    'retrofit': r'retrofit2',
    'ads.bytedance': r'com\.bytedance|com\.bykv',
    'ads.inmobi': r'com\.inmobi',
    'ads.mintegral': r'com\.mbridge|com\.mintegral',
    'ads.vungle': r'com\.vungle',
    'ads.facebook': r'com\.facebook\.ads',
    'ads.admob': r'com\.google\.android\.gms\.ads',
    'ads.omid': r'com\.iab\.omid',
    'ads.pubnative': r'net\.pubnative|com\.pubnative',
    'ads.applovin': r'com\.applovin',
    'ads.unity': r'com\.unity3d\.ads',
    'facebook': r'com\.facebook\.(?!ads)',
    'firebase': r'com\.google\.firebase',
    'room': r'androidx\.room',
    'workmanager': r'androidx\.work',
    'dagger': r'dagger\.|javax\.inject',
    'mmkv': r'com\.tencent\.mmkv|MMKV',
    'cleaner.dayuwuxian': r'com\.dayuwuxian',
    'dywx': r'com\.dywx',
}
PKG_RE = {k: re.compile(v) for k, v in PKG_PATTERNS.items()}

# ------------------------------------------------- verified supertype rules
# (needle in extends/implements clause, role, evidence type)
SUPER_RULES = [
    # verified app bases/interfaces first (bare o names as jadx prints them)
    ('y9a', 'Pattern-matcher site extractor (extends o.y9a)', 'type-signature'),
    ('o5c', 'Legacy-bundle site extractor (extends o.o5c)', 'type-signature'),
    ('uv6', 'Meta-search extractor (extends o.uv6)', 'type-signature'),
    ('lz4', 'Site extractor (implements o.lz4)', 'type-signature'),
    ('o1b', 'Download task runner (extends o.o1b)', 'type-signature'),
    ('i07', 'Mixed-list adapter (extends o.i07)', 'type-signature'),
    ('k07', 'Mixed-list adapter with exposure tracking (extends o.k07)', 'type-signature'),
    ('j17', 'Mixed-list card ViewHolder (extends o.j17)', 'type-signature'),
    ('vv4', 'Mixed-list card ViewHolder (implements o.vv4 binding interface)', 'type-signature'),
    ('nh1', 'Card ViewHolder (extends o.nh1)', 'type-signature'),
    ('nn4', 'Card ViewHolder (extends o.nn4)', 'type-signature'),
    ('z0', 'Container card ViewHolder (extends o.z0)', 'type-signature'),
    ('w00', 'Card ViewHolder (extends o.w00)', 'type-signature'),
    ('yc2', 'dyapm report sink (extends o.yc2)', 'type-signature'),
    ('e1', 'dywx hybrid class (extends o.e1 hybrid base)', 'type-signature'),
    ('tv4', 'Card click dispatcher (implements o.tv4)', 'type-signature'),
    ('ut5', 'Mixed-list HTTP data source (implements o.ut5)', 'type-signature'),
    ('su4', 'Exposure layout manager (implements o.su4)', 'type-signature'),
    ('b15', 'In-list video preload callback (implements o.b15)', 'type-signature'),
    ('ry4', 'Holder visibility-callback (implements o.ry4)', 'type-signature'),
    ('a15', 'Video search engine manager (implements o.a15)', 'type-signature'),
    ('u85', 'Instagram search data source (implements o.u85)', 'type-signature'),
    ('ng4', 'Search parser seam (implements o.ng4)', 'type-signature'),
    ('wr4', 'Package add/remove listener (implements o.wr4)', 'type-signature'),
    ('w0c', 'Safebox vault model implementation (implements o.w0c)', 'type-signature'),
    ('bi2', 'nsig supplier leg (implements o.bi2)', 'type-signature'),
    ('wi6', 'Plugin byte-datasource (implements o.wi6)', 'type-signature'),
    ('a22', 'Plugin DataSourceFactoryProvider (implements o.a22)', 'type-signature'),
    ('p05', 'VideoAudioMux (implements o.p05)', 'type-signature'),
    ('t3c', 'Video/audio mux adapter (implements o.t3c)', 'type-signature'),
    ('mr4', 'IAdsManager implementation (implements o.mr4)', 'type-signature'),
    ('vy4', 'Report property builder (implements o.vy4)', 'type-signature'),
    ('ch3', 'Extractor worker (implements o.ch3)', 'type-signature'),
    # framework supertypes (jadx prints simple names; matched as whole tokens)
    ('RecyclerView.Adapter', 'RecyclerView adapter (extends RecyclerView.Adapter)', 'type-signature'),
    ('RecyclerView.ViewHolder', 'RecyclerView ViewHolder (extends RecyclerView.ViewHolder)', 'type-signature'),
    ('BottomSheetDialogFragment', 'Bottom-sheet dialog fragment (extends BottomSheetDialogFragment)', 'type-signature'),
    ('DialogFragment', 'Dialog fragment (extends DialogFragment)', 'type-signature'),
    ('Fragment', 'Fragment (extends Fragment)', 'type-signature'),
    ('AppCompatActivity', 'Activity (extends AppCompatActivity)', 'type-signature'),
    ('Activity', 'Activity (extends Activity)', 'type-signature'),
    ('IntentService', 'IntentService (extends IntentService)', 'type-signature'),
    ('JobService', 'JobService (extends JobService)', 'type-signature'),
    ('Service', 'Service (extends Service)', 'type-signature'),
    ('ListenableWorker', 'WorkManager ListenableWorker (extends ListenableWorker)', 'type-signature'),
    ('CoroutineWorker', 'WorkManager CoroutineWorker (extends CoroutineWorker)', 'type-signature'),
    ('Worker', 'WorkManager Worker (extends Worker)', 'type-signature'),
    ('BroadcastReceiver', 'BroadcastReceiver (extends BroadcastReceiver)', 'type-signature'),
    ('ContentProvider', 'ContentProvider (extends ContentProvider)', 'type-signature'),
    ('Application', 'Application subclass (extends Application)', 'type-signature'),
    ('WebViewClient', 'WebViewClient (extends WebViewClient)', 'type-signature'),
    ('WebChromeClient', 'WebChromeClient (extends WebChromeClient)', 'type-signature'),
    ('AndroidViewModel', 'AndroidViewModel (extends AndroidViewModel)', 'type-signature'),
    ('ViewModel', 'ViewModel (extends ViewModel)', 'type-signature'),
    ('SQLiteOpenHelper', 'SQLiteOpenHelper (extends SQLiteOpenHelper)', 'type-signature'),
    ('RoomDatabase', 'Room database (extends RoomDatabase)', 'type-signature'),
    ('Converter.Factory', 'Retrofit Converter.Factory (extends Converter.Factory)', 'type-signature'),
    ('CallAdapter.Factory', 'Retrofit CallAdapter.Factory (extends CallAdapter.Factory)', 'type-signature'),
    ('Interceptor', 'OkHttp Interceptor (implements Interceptor)', 'type-signature'),
    ('Authenticator', 'OkHttp Authenticator (implements Authenticator)', 'type-signature'),
    ('LibraryGlideModule', 'Glide LibraryGlideModule (extends LibraryGlideModule)', 'type-signature'),
    ('AppGlideModule', 'Glide AppGlideModule (extends AppGlideModule)', 'type-signature'),
    ('BaseAdapter', 'List adapter (extends BaseAdapter)', 'type-signature'),
    ('ArrayAdapter', 'List adapter (extends ArrayAdapter)', 'type-signature'),
    ('CursorAdapter', 'List adapter (extends CursorAdapter)', 'type-signature'),
    ('PagerAdapter', 'PagerAdapter (extends PagerAdapter)', 'type-signature'),
    ('FragmentPagerAdapter', 'FragmentPagerAdapter (extends FragmentPagerAdapter)', 'type-signature'),
    ('FragmentStatePagerAdapter', 'FragmentStatePagerAdapter (extends FragmentStatePagerAdapter)', 'type-signature'),
    ('View', 'Custom view (extends View)', 'type-signature'),
    ('ViewGroup', 'Custom view group (extends ViewGroup)', 'type-signature'),
    ('TextView', 'Custom text view (extends TextView)', 'type-signature'),
    ('ImageView', 'Custom image view (extends ImageView)', 'type-signature'),
    ('Button', 'Custom button (extends Button)', 'type-signature'),
    ('EditText', 'Custom edit text (extends EditText)', 'type-signature'),
    ('RecyclerView', 'Custom RecyclerView (extends RecyclerView)', 'type-signature'),
    ('WebView', 'Custom WebView (extends WebView)', 'type-signature'),
    ('FrameLayout', 'Custom layout view (extends FrameLayout)', 'type-signature'),
    ('LinearLayout', 'Custom layout view (extends LinearLayout)', 'type-signature'),
    ('RelativeLayout', 'Custom layout view (extends RelativeLayout)', 'type-signature'),
    ('ConstraintLayout', 'Custom layout view (extends ConstraintLayout)', 'type-signature'),
    ('Drawable', 'Custom Drawable (extends Drawable)', 'type-signature'),
    ('LayoutManager', 'RecyclerView LayoutManager (extends LayoutManager)', 'type-signature'),
    ('ItemDecoration', 'RecyclerView ItemDecoration (extends ItemDecoration)', 'type-signature'),
    ('AsyncTask', 'AsyncTask (extends AsyncTask)', 'type-signature'),
    ('Handler', 'Handler subclass (extends Handler)', 'type-signature'),
    ('Exception', 'Exception type (extends Exception)', 'type-signature'),
    ('RuntimeException', 'Exception type (extends RuntimeException)', 'type-signature'),
    ('Throwable', 'Throwable type (extends Throwable)', 'type-signature'),
]
SUPER_NAMES = {r[0] for r in SUPER_RULES}

RETROFIT_NAMES = {'Retrofit','OkHttpCall','Call','CallAdapter','Callback','Converter','Response',
    'Platform','Reflection','Utils','Invocation','HttpException','ServiceMethod','HttpServiceMethod',
    'RequestFactory','RequestBuilder','ParameterHandler','DefaultMethodSupport','BuiltInConverters',
    'BuiltInFactories','DefaultCallAdapterFactory','CompletableFutureCallAdapterFactory',
    'OptionalConverterFactory','SkipCallbackExecutor','SkipCallbackExecutorImpl','KotlinExtensions',
    'AndroidMainExecutor'}
READABLE_NAMES = RETROFIT_NAMES | {'NotifyStrategy','CountryLanguage','Language','package-info'}

def split_types(clause):
    if not clause:
        return []
    clause = re.sub(r'<[^>]*>', '', clause)  # shallow generics strip (nested generics rare in decl)
    return [t.strip() for t in clause.split(',') if t.strip()]

STOP_TOKENS = {'bad'}
PREV_CTX = re.compile(r'(new|instanceof|extends|implements|\(|,|<|return|throw)\s*$')
NEXT_CTX = re.compile(r'^(\s*\.\s*\w|\s*\(|\s*\[|\s*<|\s+[a-z_]\w*\s*(=|;|,|\)|\())')

def ctx_matches(tok_re, code):
    """Tokens of tok_re that occur in a type-usage context."""
    out = set()
    if tok_re is None:
        return out
    for m in tok_re.finditer(code):
        prev = code[max(0, m.start() - 14):m.start()]
        nxt = code[m.end():m.end() + 24]
        if PREV_CTX.search(prev) or NEXT_CTX.match(nxt):
            out.add(m.group(1))
    return out

def strip_code(text):
    text = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    text = re.sub(r'//[^\n]*', ' ', text)
    text = STR_RE.sub('""', text)
    text = re.sub(r"'(?:[^'\\]|\\.)*'", "''", text)
    return text

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--srcdir', required=True, help='.../sources/o directory')
    ap.add_argument('--dex', required=True)
    ap.add_argument('--known204', required=True)
    ap.add_argument('--additions', required=True)
    ap.add_argument('--allnames', required=True)
    ap.add_argument('--out', required=True)
    args = ap.parse_args()

    all_names = set()
    with open(args.allnames) as f:
        for line in f:
            line = line.strip()
            if line and '.' not in line and len(line) >= 3 and line not in STOP_TOKENS:
                all_names.add(line)
    all_tok_re = None
    if all_names:
        alt = '|'.join(sorted((re.escape(k) for k in all_names), key=len, reverse=True))
        all_tok_re = re.compile(r'\b(' + alt + r')\b')

    known204 = set()
    with open(args.known204) as f:
        for line in f:
            line = line.strip()
            if line:
                known204.add(line[2:] if line.startswith('o.') else line)
    additions = {}
    with open(args.additions) as f:
        header = f.readline()
        for line in f:
            parts = line.rstrip('\n').split('\t')
            if len(parts) >= 4 and parts[0].startswith('o.'):
                additions[parts[0][2:]] = (parts[1], parts[2], parts[3])
    known_all = known204 | set(additions)
    # Neighbourhood matching: plain word-boundary matching false-positives on
    # short names that collide with jadx local variables (o.d, o.ii, o.cv,
    # exception vars like e1, ...). Only names of length >= 3 that are not
    # English words are eligible, and a match counts only in a type-usage
    # context (checked in ctx_matches).
    known_eligible = {k for k in known_all if len(k) >= 3 and k not in STOP_TOKENS}
    known_tok_re = None
    if known_eligible:
        alt = '|'.join(sorted((re.escape(k) for k in known_eligible), key=len, reverse=True))
        known_tok_re = re.compile(r'\b(' + alt + r')\b')

    rows = []
    vi1_map = {}
    files = []
    for dirpath, _, fns in os.walk(args.srcdir):
        for fn in fns:
            if fn.endswith('.java'):
                files.append(os.path.join(dirpath, fn))
    files.sort()
    for path in files:
        rel = os.path.relpath(path, args.srcdir)
        dotted = rel[:-5].replace(os.sep, '.')   # e.g. http.GET or plain abc
        name = dotted.split('.')[-1]
        subpkg = dotted.rsplit('.', 1)[0] if '.' in dotted else ''
        with open(path, errors='ignore') as f:
            text = f.read()
        lines = text.count('\n') + 1
        m = DECL_RE.search(text)
        kind = extends = implements = ''
        ext_list, impl_list = [], []
        if m:
            kind = m.group(1)
            extends = (m.group(3) or '').strip()
            implements = (m.group(4) or '').strip()
            ext_list = split_types(extends)
            impl_list = split_types(implements)
        strings = STR_RE.findall(text)
        hosts = sorted({h for s in strings for h in HOST_RE.findall(s)})
        distinctive = []
        seen = set()
        for s in strings:
            if len(s) >= 14 and ' ' in s and s not in seen:
                seen.add(s)
                distinctive.append(s)
            if len(distinctive) >= 8:
                break
        rrefs = {}
        for kind_r, rname in R_RE.findall(text):
            rrefs.setdefault(kind_r, set()).add(rname)
        pkgs = sorted(k for k, rx in PKG_RE.items() if rx.search(text))
        code = strip_code(text)
        neighbours = sorted(ctx_matches(known_tok_re, code) - {name})
        o_refs_all = sorted(ctx_matches(all_tok_re, code) - {name})

        # ---- verified rules
        tier, role, evid = 'UNIDENTIFIED', '', ''
        if subpkg:
            tier = 'VERIFIED'
            evid = 'SDK-match'
            role = (f'Relocated Retrofit library class o.{dotted} (retrofit2 subpackage '
                    f'"{subpkg}" relocated under o with original names; doc 16 §1.2 pattern, '
                    f'found by E1 in the classes6 subpackage tree)')
        elif name in additions:
            role, evid, src = additions[name]
            tier, evid = 'VERIFIED', f'{evid} ({src})'
        elif name in known204:
            tier, role, evid = 'VERIFIED', 'Identified in doc 16 section 2 (role there)', 'doc-citation (16 §2)'
        elif name in READABLE_NAMES:
            tier = 'VERIFIED'
            evid = 'SDK-match'
            role = ('Relocated Retrofit library class (original name survives verbatim; doc 16 §1.2)'
                    if name in RETROFIT_NAMES else
                    'Library class whose readable name survives verbatim (doc 16 §1.2)')
        else:
            all_super = ext_list + impl_list
            super_tokens = set()
            for t in all_super:
                super_tokens.add(t)
                super_tokens.add(t.split('.')[-1])
            for needle, r, ev in SUPER_RULES:
                if needle in super_tokens or needle in all_super:
                    tier, role, evid = 'VERIFIED', r, ev
                    break
            if tier != 'VERIFIED' and 'wire' in ' '.join(all_super).lower():
                pass
            if tier != 'VERIFIED':
                # Square Wire message: extends a *.Message type from wire runtime
                for t in all_super:
                    if t.endswith('.Message') or t == 'Message':
                        tier, role, evid = 'VERIFIED', 'Square Wire protobuf message (extends Message)', 'type-signature'
                        break
            if tier != 'VERIFIED' and rrefs.get('layout'):
                lays = sorted(rrefs['layout'])
                tier = 'VERIFIED'
                evid = 'resource'
                role = 'Inflates/binds layout(s): ' + ', '.join('R.layout.' + x for x in lays[:6])
            if tier != 'VERIFIED' and neighbours:
                tier = 'CLUSTER'
                role = 'Neighbourhood of identified: ' + ', '.join('o.' + n for n in neighbours[:8])
            elif tier != 'VERIFIED' and pkgs:
                tier = 'CLUSTER'
                role = 'References package(s): ' + ', '.join(pkgs[:8])

        rows.append({
            'class': 'o.' + dotted, 'dex': args.dex, 'lines': lines, 'kind': kind,
            'extends': ';'.join(ext_list), 'implements': ';'.join(impl_list),
            'r_layout': ';'.join(sorted(rrefs.get('layout', []))),
            'r_string': ';'.join(sorted(rrefs.get('string', []))[:20]),
            'r_id': ';'.join(sorted(rrefs.get('id', []))[:20]),
            'pkgs': ';'.join(pkgs), 'hosts': ';'.join(hosts),
            'strings': ' | '.join(distinctive),
            'neighbours': ';'.join('o.' + n for n in neighbours),
            'o_refs': ';'.join('o.' + n for n in o_refs_all),
            'tier': tier, 'role': role, 'evidence': evid,
        })

        if name == 'vi1':
            # doc 15 section 1.4: vi1.b switch maps cardId -> new Holder(...)
            for cm in re.finditer(r'case\s+(\d+)\s*:[^;{]{0,240}?new\s+([a-z][a-z0-9]{0,3})\s*\(', text, re.S):
                vi1_map.setdefault(cm.group(2), set()).add(cm.group(1))
            for cm in re.finditer(r'case\s+(\d+)\s*:[^;{]{0,240}?new\s+([A-Z][A-Za-z0-9]*)\s*\(', text, re.S):
                vi1_map.setdefault(cm.group(2), set()).add(cm.group(1))

    cols = ['class','dex','lines','kind','extends','implements','r_layout','r_string','r_id',
            'pkgs','hosts','strings','neighbours','o_refs','tier','role','evidence']
    with open(args.out, 'w') as f:
        f.write('\t'.join(cols) + '\n')
        for r in rows:
            f.write('\t'.join(str(r[c]).replace('\t', ' ').replace('\n', ' ') for c in cols) + '\n')
    if vi1_map:
        with open(args.out + '.vi1.tsv', 'w') as f:
            f.write('holder\tcardIds\n')
            for h in sorted(vi1_map):
                f.write(h + '\t' + ','.join(sorted(vi1_map[h], key=int)) + '\n')
    from collections import Counter
    print(args.dex, Counter(r['tier'] for r in rows), 'total', len(rows))

if __name__ == '__main__':
    main()
