// rea decompile_all
// name: ps_init
// address: 0x153a30
// body: available
// range: 0x153a30-0x153c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * ps_init(undefined8 param_1,byte param_2)

{
  byte bVar1;
  void *__s;
  byte *pbVar2;
  void *pvVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  
  __s = faad_malloc(0x58e0);
  memset(__s,0,0x58e0);
  pbVar2 = faad_malloc(0x28);
  *pbVar2 = param_2;
  pbVar2[1] = 8;
  pbVar2[2] = 2;
  pbVar2[3] = 2;
  pbVar2[4] = 0xc;
  pbVar2[5] = 8;
  pbVar2[6] = 4;
  pbVar2[7] = 4;
  pbVar2[8] = 4;
  pvVar3 = faad_malloc((ulong)param_2 * 8 + 0x60);
  *(void **)(pbVar2 + 0x10) = pvVar3;
  memset(pvVar3,0,(ulong)*pbVar2 * 8 + 0x60);
  pvVar3 = faad_malloc(0x28);
  *(void **)(pbVar2 + 0x18) = pvVar3;
  pvVar3 = faad_malloc((ulong)*pbVar2 << 3);
  bVar1 = *pbVar2;
  **(undefined8 **)(pbVar2 + 0x18) = pvVar3;
  memset((void *)**(undefined8 **)(pbVar2 + 0x18),0,(ulong)bVar1 << 3);
  pvVar3 = faad_malloc((ulong)*pbVar2 << 3);
  bVar1 = *pbVar2;
  *(void **)(*(long *)(pbVar2 + 0x18) + 8) = pvVar3;
  memset(*(void **)(*(long *)(pbVar2 + 0x18) + 8),0,(ulong)bVar1 << 3);
  pvVar3 = faad_malloc((ulong)*pbVar2 << 3);
  bVar1 = *pbVar2;
  *(void **)(*(long *)(pbVar2 + 0x18) + 0x10) = pvVar3;
  memset(*(void **)(*(long *)(pbVar2 + 0x18) + 0x10),0,(ulong)bVar1 << 3);
  pvVar3 = faad_malloc((ulong)*pbVar2 << 3);
  bVar1 = *pbVar2;
  *(void **)(*(long *)(pbVar2 + 0x18) + 0x18) = pvVar3;
  memset(*(void **)(*(long *)(pbVar2 + 0x18) + 0x18),0,(ulong)bVar1 << 3);
  pvVar3 = faad_malloc((ulong)*pbVar2 << 3);
  bVar1 = *pbVar2;
  *(void **)(*(long *)(pbVar2 + 0x18) + 0x20) = pvVar3;
  memset(*(void **)(*(long *)(pbVar2 + 0x18) + 0x20),0,(ulong)bVar1 << 3);
  pvVar3 = faad_malloc((ulong)*pbVar2 << 3);
  *(void **)(pbVar2 + 0x20) = pvVar3;
  if (*pbVar2 != 0) {
    uVar6 = 0;
    do {
      pvVar3 = faad_malloc(0x60);
      bVar1 = *pbVar2;
      *(void **)(*(long *)(pbVar2 + 0x20) + uVar6 * 8) = pvVar3;
      uVar6 = uVar6 + 1;
    } while (uVar6 < bVar1);
  }
  *(byte **)((long)__s + 0x2d0) = pbVar2;
  *(byte *)((long)__s + 0x2d9) = param_2;
  *(undefined1 *)((long)__s + 0x2ce) = 0;
  *(undefined8 *)((long)__s + 0x33f) = 0;
  *(undefined8 *)((long)__s + 0x337) = 0;
  *(undefined8 *)((long)__s + 0x34f) = 0;
  *(undefined8 *)((long)__s + 0x347) = 0;
  *(undefined8 *)((long)__s + 0x35f) = 0;
  *(undefined8 *)((long)__s + 0x357) = 0;
  *(undefined8 *)((long)__s + 0x36f) = 0;
  *(undefined8 *)((long)__s + 0x367) = 0;
  *(undefined2 *)((long)__s + 0x2f4) = 0x403;
  *(undefined1 *)((long)__s + 0x2f6) = 5;
  *(undefined1 *)((long)__s + 0x2dd) = 0x16;
  *(undefined8 *)((long)__s + 0x2ff) = 0xe0e0e0e0e0e0e0e;
  *(undefined8 *)((long)__s + 0x2f7) = 0xe0e0e0e0e0e0e0e;
  *(undefined8 *)((long)__s + 0x30f) = 0xe0e0e0e0e0e0e0e;
  *(undefined8 *)((long)__s + 0x307) = 0xe0e0e0e0e0e0e0e;
  *(undefined4 *)((long)__s + 0x316) = 0xe0e0e0e;
  *(undefined8 *)((long)__s + 0x31a) = 0x101010101010101;
  *(undefined8 *)((long)__s + 0x322) = 0x101010101010101;
  *(undefined8 *)((long)__s + 0x32a) = 0x101010101010101;
  *(undefined8 *)((long)__s + 0x32f) = 0x101010101010101;
  puVar4 = (undefined4 *)((long)__s + 0x5018);
  lVar5 = 0x32;
  *(undefined4 *)((long)__s + 0x2f0) = 0;
  *(undefined8 *)((long)__s + 0x4e78) = 0x3e8000003f4413e1;
  do {
    *puVar4 = 0x3f800000;
    lVar5 = lVar5 + -1;
    puVar4[0x65] = 0x3f800000;
    puVar4 = puVar4 + 2;
  } while (lVar5 != 0);
  *(undefined1 *)((long)__s + 0x5658) = 0;
  memset((void *)((long)__s + 0x565c),0,0x280);
  return __s;
}

