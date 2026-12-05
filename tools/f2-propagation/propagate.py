#!/usr/bin/env python3
"""F2 label propagation to fixpoint (DEEPEST phase 4, worker F2).

Seeds: phase-3 register (730 VERIFIED / 3,612 CLUSTER / 3,985 UNIDENTIFIED)
plus F1 adjustments (o.zr1 -> CLUSTER; o.so7/o.bu1/o.cn5 added as CLUSTER
rows outside phase-3 scope; working set 8,330).

VERIFIED promotions require NAMING evidence only:
  (a) role-named slot: a NAMED (non-o.*) class, or a class VERIFIED at the
      start of the round, declares the candidate as a field type, a method
      return type, or constructs it into a named local/field slot, where the
      slot name is meaningful (see meaningful()).
  (b) inheritance: the candidate extends/implements (transitively, through
      o.* intermediates) a class/interface VERIFIED at the start of the
      round whose declaration is an interface or abstract class, or whose
      verified role names it a base type. The ancestor's contract names the
      family role.
  (c) d1-name: a full generic protobuf decode of a surviving Kotlin
      @Metadata d1 array whose top-level field 1 (KmClass.name) is a
      non-obfuscated FQ name (fed in via --d1-names, may be absent/empty).

Everything else is neighbourhood evidence and can only promote
UNIDENTIFIED -> CLUSTER-ATTRIBUTED, via BFS rounds over the union graph
(call edges, inheritance, type references from JADX + F1 smali xrefs,
layout-binding resource references, F1 metadata modules).

Rounds repeat until a full round adds zero VERIFIED and zero CLUSTER
promotions; that empty round is logged as the fixpoint proof.
Static analysis only; nothing is executed.
"""
import argparse, collections, csv, json, os, re, sys

csv.field_size_limit(10_000_000)

STOPWORDS = {
    "context", "activity", "application", "view", "string", "value", "data",
    "result", "item", "object", "instance", "tag", "name", "type", "listener",
    "callback", "runnable", "executor", "handler", "observer", "manager",
    "helper", "util", "utils", "info", "bean", "entity", "model", "list",
    "map", "array", "list2", "temp", "tmp", "flag", "state", "status",
    "config", "setting", "settings", "option", "options", "param", "params",
    "arg", "args", "input", "output", "target", "source", "parent", "child",
    "owner", "delegate", "wrapper", "proxy", "impl", "base", "default",
    "current", "first", "second", "last", "next", "other", "self", "this",
    "class", "object2", "res", "resource", "resources", "bundle", "intent",
}
PREFIXES = ("get", "create", "new", "build", "make", "load", "fetch",
            "find", "query", "obtain", "provide", "init", "setup", "setUp")

EXTRA_STOP = {"path", "file", "url", "uri", "key", "text", "title",
              "count", "size", "index", "boolean", "integer", "number",
              "byte", "char", "character", "double", "float", "short",
              "long", "int", "void", "serialdesc2"}

def meaningful(name, target_simple=""):
    """A slot name is role-bearing if it is a real identifier, not an
    obfuscated stub (single letters / letter+digits), not generic, and
    not a JADX-synthesised placeholder. JADX names nameless locals,
    params and fields after their obfuscated type (e.g. 'm53Var',
    'cs6VarA', 'bj3VarArr') — those carry NO role information and are
    rejected: any name containing the target's simple name, or ending
    in a Var/VarArr-style suffix, is a synthesis artefact."""
    if not name or len(name) < 4:
        return False
    if not re.fullmatch(r"[a-z][a-zA-Z0-9]*", name):
        return False
    low = name.lower()
    if low in STOPWORDS or low in EXTRA_STOP:
        return False
    if target_simple and target_simple.lower() in low:
        return False  # type-derived placeholder (m53Var, fz1Var, ...)
    if re.search(r"Var[A-Z0-9]*$", name) or re.search(r"Arr$", name):
        return False  # JADX Var / VarArr synthesis suffix
    if not re.search(r"[aeiouy]", low):
        return False  # consonant-only stubs are obfuscation residue
    if re.fullmatch(r"[a-z]+[0-9]+", low):
        return False
    role = slot_role(name).lower()
    if role in STOPWORDS or role in EXTRA_STOP or len(role) < 4:
        return False
    if target_simple and target_simple.lower() in role:
        return False
    return True

def slot_role(name):
    for p in PREFIXES:
        if name.startswith(p) and len(name) > len(p) and name[len(p)].isupper():
            rest = name[len(p):]
            return rest[0].lower() + rest[1:]
    return name

# ---------------------------------------------------------------- register
def load_register(path, f1_new_attributed):
    rows = {}
    order = []
    with open(path, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            cls = r["class"]
            tier = {"VERIFIED": "VERIFIED", "CLUSTER": "CLUSTER-ATTRIBUTED",
                    "UNIDENTIFIED": "UNIDENTIFIED"}[r["tier"]]
            rows[cls] = {
                "class": cls, "dex": r.get("dex", ""), "tier": tier,
                "role": r.get("role", ""), "evidence": r.get("evidence", ""),
                "cluster": r.get("cluster", ""), "kind": r.get("kind", ""),
                "extends_raw": r.get("extends", ""),
                "implements_raw": r.get("implements", ""),
                "r_layout": r.get("r_layout", ""),
                "o_refs_raw": r.get("o_refs", ""),
                "in_phase3_scope": "yes", "f2_round": "", "f2_path": "",
            }
            order.append(cls)
    # F1 adjustment: o.zr1 UNIDENTIFIED -> CLUSTER-ATTRIBUTED
    if "o.zr1" in rows and rows["o.zr1"]["tier"] == "UNIDENTIFIED":
        rows["o.zr1"]["tier"] = "CLUSTER-ATTRIBUTED"
        rows["o.zr1"]["cluster"] = "kotlin-metadata member-names (F1): module window_release, WindowInsetsCompat helper cluster"
        rows["o.zr1"]["evidence"] = "kotlin-metadata (F1)"
        rows["o.zr1"]["f2_round"] = "0 (F1 seed)"
        rows["o.zr1"]["f2_path"] = "F1 seed adjustment"
    # F1 metadata classes outside phase-3 scope: added as CLUSTER rows
    extras = {
        "o.so7": ("classes2", "clean_release", "timesPerDay;timesTotal;isClickOnce;intervalMinutes"),
        "o.bu1": ("classes5", "snaptube_classicNormalRelease", "countryCode;languages"),
        "o.cn5": ("classes5", "snaptube_classicNormalRelease", "languageCode;languageName"),
    }
    for cls, (dex, module, members) in extras.items():
        if cls not in rows:
            rows[cls] = {
                "class": cls, "dex": dex, "tier": "CLUSTER-ATTRIBUTED",
                "role": "", "evidence": "kotlin-metadata (F1, outside phase-3 scope)",
                "cluster": f"Kotlin @Metadata module {module}; member names {members}",
                "kind": "class", "extends_raw": "", "implements_raw": "",
                "r_layout": "", "o_refs_raw": "", "in_phase3_scope": "no",
                "f2_round": "0 (F1 seed)", "f2_path": "F1 seed: metadata-bearing class outside phase-3 8,327 scope",
            }
            order.append(cls)
    return rows, order

# ---------------------------------------------------------------- JADX scan
STRIP_RE = re.compile(r'//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', re.S)

def norm_first_segment(dotted):
    parts = dotted.split(".")
    parts[0] = re.sub(r"^p\d{3}", "", parts[0])
    return ".".join(parts)

def scan_jadx(src_root, dexes, o_set):
    """Returns: decl {o-class: (extends_fq, [implements_fq], modifiers)},
    slots [(owner, target_o, slot_name, slot_kind)],
    type_edges {(src_o, dst_o): set(edge kinds)}."""
    fqcn_to_path = {}
    for dex in dexes:
        root = os.path.join(src_root, dex, "sources")
        if not os.path.isdir(root):
            continue
        for dirpath, _, files in os.walk(root):
            for fn in files:
                if fn.endswith(".java"):
                    rel = os.path.relpath(os.path.join(dirpath, fn), root)
                    dotted = norm_first_segment(rel[:-5].replace("/", ".")).split("$")[0]
                    fqcn_to_path.setdefault(dotted, os.path.join(dirpath, fn))
    all_classes = set(fqcn_to_path)
    by_simple = collections.defaultdict(set)
    for c in all_classes:
        by_simple[c.rsplit(".", 1)[-1]].add(c)

    def resolve(token, package, imports):
        token = token.strip()
        token = re.sub(r"<.*>$", "", token).strip()
        token = token.replace("[]", "").strip()
        if not token or token in ("void", "int", "long", "boolean", "byte",
                                  "char", "short", "float", "double", "var"):
            return None
        if "." in token:
            cand = norm_first_segment(token)
            if cand in all_classes:
                return cand
            # longest prefix match
            parts = cand.split(".")
            for i in range(len(parts), 0, -1):
                p = ".".join(parts[:i])
                if p in all_classes:
                    return p
            return None
        if token in imports:
            return imports[token]
        if package and (package + "." + token) in all_classes:
            return package + "." + token
        hits = by_simple.get(token, set())
        if len(hits) == 1:
            return next(iter(hits))
        return None

    decl, slots, type_edges = {}, [], collections.defaultdict(set)
    type_tok = r"([A-Za-z_$][\w$.]*(?:<[^;{}()]*>)?(?:\[\])?)"
    field_re = re.compile(r"(?m)^[ \t]*(?:@\w+(?:\([^)]*\))?[ \t]*)*(?:public|private|protected|static|final|volatile|transient|[ \t])*" + type_tok + r"[ \t]+([a-zA-Z_$][\w$]*)[ \t]*(=|;)")
    ret_re = re.compile(r"(?m)^[ \t]*(?:@\w+(?:\([^)]*\))?[ \t]*)*(?:public|private|protected|static|final|synchronized|abstract|native|[ \t])*" + type_tok + r"[ \t]+([a-zA-Z_$][\w$]*)[ \t]*\(")
    ctor_re = re.compile(type_tok + r"[ \t]+([a-zA-Z_$][\w$]*)[ \t]*=[ \t]*new[ \t]+" + type_tok + r"[ \t]*\(")
    param_re = re.compile(type_tok + r"[ \t]+([a-zA-Z_$][\w$]*)[ \t]*[,)]")
    class_re = re.compile(r"\b(public|private|protected)?[ \t]*(abstract)?[ \t]*(final)?[ \t]*(class|interface|enum|@interface)[ \t]+[A-Za-z_$][\w$]*[^{;]*?(?:extends[ \t]+([^{};]+?))?(?:implements[ \t]+([^{};]+?))?[ \t]*\{", re.S)

    for fqcn, path in fqcn_to_path.items():
        try:
            text = open(path, encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        package = ""
        m = re.search(r"(?m)^package[ \t]+([\w.]+);", text)
        if m:
            package = norm_first_segment(m.group(1))
        imports = {}
        for im in re.finditer(r"(?m)^import[ \t]+(?:static[ \t]+)?([\w.]+);", text):
            f = norm_first_segment(im.group(1))
            imports[f.rsplit(".", 1)[-1]] = f
        body = STRIP_RE.sub(" ", text)
        is_o = fqcn in o_set
        # class declaration (top-level class of the file)
        cm = class_re.search(body)
        if is_o and cm:
            mods = " ".join(x for x in cm.groups()[:3] if x)
            kind = cm.group(4)
            ext, impls = [], []
            if cm.group(5):
                for t in cm.group(5).split(","):
                    r = resolve(t, package, imports)
                    if r: ext.append(r)
            if cm.group(6):
                for t in cm.group(6).split(","):
                    r = resolve(t, package, imports)
                    if r: impls.append(r)
            decl[fqcn] = (ext, impls, mods, kind)
            for t in ext:
                if t in o_set: type_edges[(fqcn, t)].add("extends")
            for t in impls:
                if t in o_set: type_edges[(fqcn, t)].add("implements")
        # slots + type uses
        for regex, kind in ((field_re, "field"), (ret_re, "return")):
            for mm in regex.finditer(body):
                t = resolve(mm.group(1), package, imports)
                if t and t in o_set:
                    slots.append((fqcn, t, mm.group(2), kind))
                    if is_o: type_edges[(fqcn, t)].add(kind + "-type")
        for mm in ctor_re.finditer(body):
            tdecl = resolve(mm.group(1), package, imports)
            tnew = resolve(mm.group(3), package, imports)
            tgt = tnew if (tnew and tnew in o_set) else (tdecl if tdecl in o_set else None)
            if tgt:
                slots.append((fqcn, tgt, mm.group(2), "construction"))
                if is_o: type_edges[(fqcn, tgt)].add("construction-type")
        # parameter types: scan parenthesised groups coarsely
        for pm in re.finditer(r"\(([^()]*)\)", body):
            inner = pm.group(1)
            if len(inner) > 300 or "=" in inner:
                continue
            for mm in param_re.finditer(inner + ")"):
                t = resolve(mm.group(1), package, imports)
                if t and t in o_set:
                    slots.append((fqcn, t, mm.group(2), "param"))
                    if is_o: type_edges[(fqcn, t)].add("param-type")
    return decl, slots, type_edges

# ---------------------------------------------------------------- main
def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--inputs", required=True)
    ap.add_argument("--jadx-src", required=True)
    ap.add_argument("--d1-names", default="")
    ap.add_argument("--outdir", required=True)
    args = ap.parse_args()
    os.makedirs(args.outdir, exist_ok=True)
    dexes = ["classes", "classes2", "classes3", "classes4", "classes5", "classes6"]

    rows, order = load_register(
        os.path.join(args.inputs, "merged-o-identification.tsv"),
        os.path.join(args.inputs, "new-attributed.tsv"))
    o_set = set(rows)
    tier = {c: rows[c]["tier"] for c in order}
    role = {c: rows[c]["role"] for c in order}
    print("seed tiers:", collections.Counter(tier.values()), "working set:", len(order))

    decl, slots, type_edges = scan_jadx(args.jadx_src, dexes, o_set)
    print(f"jadx scan: decls={len(decl)} slots={len(slots)} type_edges={len(type_edges)}")

    # ---- union graph (undirected, typed) for BFS attribution
    adj = collections.defaultdict(dict)  # cls -> {nbr: edge_type}
    def add_edge(a, b, kind):
        if a in o_set and b in o_set and a != b:
            if b not in adj[a] or kind < adj[a][b]:
                adj[a][b] = kind
            if a not in adj[b] or kind < adj[b][a]:
                adj[b][a] = kind
    for fn in ("call-graph-own.tsv", "call-graph.tsv"):
        with open(os.path.join(args.inputs, fn), newline="", encoding="utf-8") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                add_edge(r["caller"], r["callee"], "call")
    for (a, b), kinds in type_edges.items():
        for k in sorted(kinds):
            add_edge(a, b, k)
    with open(os.path.join(args.inputs, "f1-xref-all.tsv"), newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            c = r["class"]
            if c in o_set:
                for ref in (r.get("o_refs") or "").split(";"):
                    ref = ref.split("$")[0].strip()
                    if ref:
                        add_edge(c, ref, "smali-xref")
    for c in order:
        r = rows[c]
        for ref in (r["o_refs_raw"] or "").split(";"):
            ref = ref.strip()
            if ref.startswith("o."):
                add_edge(c, ref, "type-ref")
        for raw, kind in ((r["extends_raw"], "extends"), (r["implements_raw"], "implements")):
            for t in (raw or "").split(","):
                t = t.strip()
                if t:
                    add_edge(c, "o." + t if "." not in t else t, kind)
    print("union graph nodes with edges:", sum(1 for c in order if adj.get(c)))

    # F1 metadata modules (attribution evidence)
    meta_module = {}
    with open(os.path.join(args.inputs, "f1-meta-all.tsv"), newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r.get("has_metadata") == "1" and r.get("kotlin_module"):
                meta_module[r["class"]] = (r["kotlin_module"], r.get("member_names", ""))

    # d1 decoded names (naming evidence, may be empty)
    d1_names = {}
    if args.d1_names and os.path.isfile(args.d1_names):
        with open(args.d1_names, newline="", encoding="utf-8") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if r.get("candidate_name"):
                    d1_names[r["class"]] = r["candidate_name"]

    # inheritance ancestor map (o.* only, directed child -> parents)
    parents = collections.defaultdict(set)
    for c, (ext, impls, mods, kind) in decl.items():
        for t in ext + impls:
            if t in o_set:
                parents[c].add(t)
    for c in order:
        r = rows[c]
        for raw in (r["extends_raw"], r["implements_raw"]):
            for t in (raw or "").split(","):
                t = t.strip()
                if t:
                    fq = "o." + t if "." not in t else t
                    if fq in o_set:
                        parents[c].add(fq)

    def verified_ancestor(c):
        """BFS over inheritance only; returns (ancestor, path) for the
        nearest VERIFIED interface/abstract/base ancestor, else None."""
        seen = {c}
        q = collections.deque([(c, [c])])
        while q:
            cur, path = q.popleft()
            for p in sorted(parents.get(cur, ())):
                if p in seen:
                    continue
                seen.add(p)
                npath = path + [p]
                if tier.get(p) == "VERIFIED":
                    mods, kind = "", ""
                    if p in decl:
                        mods, kind = decl[p][2], decl[p][3]
                    base_word = re.search(r"\bbase\b", role.get(p, ""), re.I)
                    if kind in ("interface", "@interface") or "abstract" in mods or base_word:
                        return p, npath
                q.append((p, npath))
        return None

    # slot index: target -> [(owner, slot, kind)]
    slot_index = collections.defaultdict(list)
    for owner, tgt, name, kind in slots:
        slot_index[tgt].append((owner, name, kind))

    promotions = []  # dicts for all-promotions.tsv
    round_no = 0
    fixpoint_log = []
    while True:
        round_no += 1
        verified_at_start = {c for c in order if tier[c] == "VERIFIED"}
        round_promos = []

        # ---- naming rule (c): d1 decoded class name
        for c in sorted(d1_names):
            if c in o_set and tier[c] != "VERIFIED":
                round_promos.append({
                    "class": c, "from_tier": tier[c], "to_tier": "VERIFIED",
                    "edge_type": "metadata-d1-name",
                    "naming_evidence": f"Kotlin @Metadata d1 protobuf field 1 (KmClass.name) decodes to {d1_names[c]}",
                    "round": round_no, "path": f"{c} -[metadata-d1]-> {d1_names[c]}",
                    "role": f"Original Kotlin class name recovered from @Metadata d1: {d1_names[c]}"})

        # ---- naming rule (a): role-named slots in named / verified code
        for c in order:
            if tier[c] == "VERIFIED":
                continue
            if any(p["class"] == c for p in round_promos):
                continue
            best = None
            for owner, name, kind in slot_index.get(c, ()):
                if not meaningful(name, c.rsplit(".", 1)[-1]):
                    continue
                owner_ok = (not owner.startswith("o.")) or owner in verified_at_start
                if not owner_ok:
                    continue
                cand = (0 if not owner.startswith("o.") else 1, owner, name, kind)
                if best is None or cand < best:
                    best = cand
            if best:
                _, owner, name, kind = best
                round_promos.append({
                    "class": c, "from_tier": tier[c], "to_tier": "VERIFIED",
                    "edge_type": f"role-named-slot:{kind}",
                    "naming_evidence": f"{owner} declares {c} in a {kind} slot named '{name}' (role token: '{slot_role(name)}')",
                    "round": round_no,
                    "path": f"{owner} -[{kind}-slot '{name}']-> {c}",
                    "role": f"Role named by {kind} slot '{name}' in {owner}"})

        # ---- naming rule (b): inheritance from a verified contract
        for c in order:
            if tier[c] == "VERIFIED":
                continue
            if any(p["class"] == c for p in round_promos):
                continue
            hit = verified_ancestor(c)
            if hit:
                anc, path = hit
                anc_role = (role.get(anc) or "")[:140]
                round_promos.append({
                    "class": c, "from_tier": tier[c], "to_tier": "VERIFIED",
                    "edge_type": "inheritance" + (" (transitive)" if len(path) > 2 else ""),
                    "naming_evidence": f"extends/implements verified {'interface' if decl.get(anc, ('','', '', ''))[3] in ('interface','@interface') else 'base class'} {anc}: {anc_role}",
                    "round": round_no,
                    "path": " -[inherits]-> ".join(path),
                    "role": f"Inherits verified contract of {anc} ({anc_role})"})

        # apply verified promotions
        for p in round_promos:
            tier[p["class"]] = "VERIFIED"
            role[p["class"]] = p["role"]
            rows[p["class"]]["f2_round"] = str(round_no)
            rows[p["class"]]["f2_path"] = p["path"]
        promotions.extend(round_promos)

        # ---- neighbourhood BFS attribution, one hop per round
        # distance/parent computed against classes that are VERIFIED or
        # already CLUSTER-ATTRIBUTED at the start of this BFS round.
        attr_promos = []
        frontier_src = {c for c in order if tier[c] in ("VERIFIED", "CLUSTER-ATTRIBUTED")}
        for c in order:
            if tier[c] != "UNIDENTIFIED":
                continue
            best = None
            for nbr, ekind in adj.get(c, {}).items():
                if nbr in frontier_src:
                    cand = (0 if tier[nbr] == "VERIFIED" else 1, ekind, nbr)
                    if best is None or cand < best:
                        best = cand
            if best:
                _, ekind, nbr = best
                src_desc = f"VERIFIED {nbr} ({(role.get(nbr) or '')[:100]})" if tier[nbr] == "VERIFIED" else f"attributed {nbr} ({rows[nbr]['cluster'][:100]})"
                attr_promos.append({
                    "class": c, "from_tier": "UNIDENTIFIED", "to_tier": "CLUSTER-ATTRIBUTED",
                    "edge_type": ekind,
                    "naming_evidence": "",
                    "round": round_no,
                    "path": f"{c} -[{ekind}]-> {src_desc}",
                    "role": ""})
            elif c in meta_module:
                mod, members = meta_module[c]
                attr_promos.append({
                    "class": c, "from_tier": "UNIDENTIFIED", "to_tier": "CLUSTER-ATTRIBUTED",
                    "edge_type": "metadata-module",
                    "naming_evidence": "",
                    "round": round_no,
                    "path": f"{c} -[metadata]-> Kotlin module {mod} (members: {members})",
                    "role": ""})
            elif rows[c]["r_layout"]:
                attr_promos.append({
                    "class": c, "from_tier": "UNIDENTIFIED", "to_tier": "CLUSTER-ATTRIBUTED",
                    "edge_type": "layout-binding",
                    "naming_evidence": "",
                    "round": round_no,
                    "path": f"{c} -[layout-binding]-> R.layout.{rows[c]['r_layout']}",
                    "role": ""})
        for p in attr_promos:
            tier[p["class"]] = "CLUSTER-ATTRIBUTED"
            rows[p["class"]]["cluster"] = "F2 propagation round %d: %s" % (round_no, p["path"])
            rows[p["class"]]["f2_round"] = str(round_no)
            rows[p["class"]]["f2_path"] = p["path"]
        promotions.extend(attr_promos)

        by_edge = collections.Counter(p["edge_type"] for p in round_promos + attr_promos)
        line = (f"round {round_no}: verified_promotions={len(round_promos)} "
                f"cluster_promotions={len(attr_promos)} by_edge={dict(by_edge)} "
                f"tiers_after={dict(collections.Counter(tier.values()))}")
        print(line)
        fixpoint_log.append(line)
        with open(os.path.join(args.outdir, f"round-{round_no}.tsv"), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f, delimiter="\t")
            w.writerow(["class", "from_tier", "to_tier", "edge_type", "naming_evidence", "round", "path"])
            for p in round_promos + attr_promos:
                w.writerow([p["class"], p["from_tier"], p["to_tier"], p["edge_type"], p["naming_evidence"], p["round"], p["path"]])
        if not round_promos and not attr_promos:
            fixpoint_log.append(f"FIXPOINT REACHED at round {round_no}: zero promotions in a full round (verified and cluster).")
            break
        if round_no > 40:
            fixpoint_log.append("ABORT: exceeded 40 rounds without fixpoint")
            break

    # ---- outputs
    with open(os.path.join(args.outdir, "all-promotions.tsv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f, delimiter="\t")
        w.writerow(["class", "from_tier", "to_tier", "edge_type", "naming_evidence", "round", "path"])
        for p in promotions:
            w.writerow([p["class"], p["from_tier"], p["to_tier"], p["edge_type"], p["naming_evidence"], p["round"], p["path"]])
    with open(os.path.join(args.outdir, "final-register.tsv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f, delimiter="\t")
        w.writerow(["class", "dex", "tier", "role", "evidence", "cluster", "in_phase3_scope", "f2_round", "f2_path"])
        for c in order:
            r = rows[c]
            w.writerow([c, r["dex"], tier[c], role[c] if tier[c] == "VERIFIED" else r["role"],
                        r["evidence"], r["cluster"], r["in_phase3_scope"], r["f2_round"], r["f2_path"]])
    with open(os.path.join(args.outdir, "fixpoint-log.txt"), "w", encoding="utf-8") as f:
        f.write("\n".join(fixpoint_log) + "\n")

    # ---- characterise the residue: distance to nearest verified + components
    dist = {c: (0 if tier[c] == "VERIFIED" else None) for c in order}
    dq = collections.deque([c for c in order if tier[c] == "VERIFIED"])
    dist.update({c: 0 for c in dq})
    while dq:
        cur = dq.popleft()
        for nbr in adj.get(cur, {}):
            if dist.get(nbr) is None:
                dist[nbr] = dist[cur] + 1
                dq.append(nbr)
    comp_id, comp_size = {}, collections.Counter()
    cid = 0
    for c in order:
        if c in comp_id:
            continue
        cid += 1
        stack, members = [c], []
        comp_id[c] = cid
        while stack:
            cur = stack.pop()
            members.append(cur)
            for nbr in adj.get(cur, {}):
                if nbr not in comp_id:
                    comp_id[nbr] = cid
                    stack.append(nbr)
        comp_size[cid] = len(members)
    with open(os.path.join(args.outdir, "remaining-unidentified.tsv"), "w", newline="", encoding="utf-8") as f:
        w = csv.writer(f, delimiter="\t")
        w.writerow(["class", "dex", "distance_to_nearest_verified", "component_id", "component_size", "degree_in_union_graph"])
        for c in order:
            if tier[c] == "UNIDENTIFIED":
                w.writerow([c, rows[c]["dex"], dist[c] if dist[c] is not None else "inf",
                            comp_id[c], comp_size[comp_id[c]], len(adj.get(c, {}))])
    stats = {
        "working_set": len(order),
        "final_tiers": dict(collections.Counter(tier.values())),
        "final_tiers_phase3_scope_only": dict(collections.Counter(tier[c] for c in order if rows[c]["in_phase3_scope"] == "yes")),
        "rounds_run": round_no,
        "total_promotions": len(promotions),
        "verified_promotions": sum(1 for p in promotions if p["to_tier"] == "VERIFIED"),
        "cluster_promotions": sum(1 for p in promotions if p["to_tier"] == "CLUSTER-ATTRIBUTED"),
        "promotions_by_edge": dict(collections.Counter(p["edge_type"] for p in promotions)),
        "promotions_by_round": {str(r): sum(1 for p in promotions if p["round"] == r) for r in sorted({p["round"] for p in promotions})},
        "d1_names_supplied": len(d1_names),
        "remaining_unidentified": sum(1 for c in order if tier[c] == "UNIDENTIFIED"),
        "remaining_with_finite_distance": sum(1 for c in order if tier[c] == "UNIDENTIFIED" and dist[c] is not None),
        "remaining_isolated_no_edges": sum(1 for c in order if tier[c] == "UNIDENTIFIED" and not adj.get(c)),
        "component_count_o_graph": cid,
        "largest_components": comp_size.most_common(10),
        "fixpoint_log": fixpoint_log,
    }
    with open(os.path.join(args.outdir, "stats.json"), "w", encoding="utf-8") as f:
        json.dump(stats, f, indent=1)
    print(json.dumps(stats, indent=1))

if __name__ == "__main__":
    main()
