// rea decompile_all
// name: sbrDecodeInit
// address: 0x16cd30
// body: available
// range: 0x16cd30-0x16d027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * sbrDecodeInit(short param_1,char param_2,undefined4 param_3,char param_4)

{
  byte *pbVar1;
  undefined4 *__s;
  undefined8 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  long lVar5;
  byte bVar6;
  undefined1 uVar7;
  
  __s = faad_malloc(0xd190);
  pbVar1 = (byte *)(__s + 0x3442);
  memset(__s,0,0xd190);
  *__s = param_3;
  *(undefined2 *)((long)__s + 0xd11f) = 0x501;
  *(undefined2 *)((long)__s + 0x30d2) = 0xffff;
  *(undefined1 *)((long)__s + 0x30da) = 1;
  *(undefined2 *)((long)__s + 0xd10a) = 0x208;
  *(undefined1 *)(__s + 0xc33) = 0xff;
  bVar6 = 0x1e;
  if (param_1 != 0x3c0) {
    bVar6 = 0x20;
  }
  uVar7 = 0xf;
  if (param_1 != 0x3c0) {
    uVar7 = 0x10;
  }
  *(char *)(__s + 0xc39) = param_2;
  *(undefined8 *)((long)__s + 0xd123) = 0x101010202020102;
  __s[0xc38] = 0;
  *(undefined2 *)((long)__s + 0x30d5) = 0;
  *(undefined1 *)((long)__s + 0x30d7) = 0;
  *(short *)(__s + 0xc36) = param_1;
  *pbVar1 = bVar6;
  *(undefined1 *)((long)__s + 0xd109) = uVar7;
  *(undefined2 *)(__s + 0xca) = 0;
  uVar2 = qmfa_init(0x20);
  *(undefined8 *)(__s + 0xc3a) = uVar2;
  if (param_2 == '\x01') {
    uVar2 = qmfa_init(0x20);
    *(undefined8 *)(__s + 0xc3c) = uVar2;
    uVar4 = 0x40;
    if (param_4 != '\0') {
      uVar4 = 0x20;
    }
    uVar2 = qmfs_init(uVar4);
    *(undefined8 *)(__s + 0xc3e) = uVar2;
    uVar2 = qmfs_init(uVar4);
    *(undefined8 *)(__s + 0xc40) = uVar2;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xa2) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xac) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xb6) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xc0) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xa4) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xae) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xb8) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xc2) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xa6) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xb0) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xba) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xc4) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xa8) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xb2) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xbc) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xc6) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xaa) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xb4) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xbe) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 200) = pvVar3;
    memset(__s + 0xc42,0,((ulong)*(byte *)((long)__s + 0xd10a) + (ulong)*pbVar1) * 0x200);
    lVar5 = 0x8108;
  }
  else {
    uVar4 = 0x40;
    if (param_4 != '\0') {
      uVar4 = 0x20;
    }
    uVar2 = qmfs_init(uVar4);
    *(undefined8 *)(__s + 0xc3e) = uVar2;
    *(undefined8 *)(__s + 0xc40) = 0;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xa2) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xb6) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xa4) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xb8) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xa6) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xba) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xa8) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xbc) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    *(void **)(__s + 0xaa) = pvVar3;
    pvVar3 = faad_malloc(0x100);
    lVar5 = 0x3108;
    *(void **)(__s + 0xbe) = pvVar3;
  }
  memset((void *)((long)__s + lVar5),0,
         ((ulong)*(byte *)((long)__s + 0xd10a) + (ulong)*pbVar1) * 0x200);
  return __s;
}

