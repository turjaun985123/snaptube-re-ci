// rea decompile_all
// name: FUN_0013ecb0
// address: 0x13ecb0
// body: available
// range: 0x13ecb0-0x13f593 inclusive
// range: 0x13f5b8-0x13f63f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0013f590) */

void FUN_0013ecb0(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  void *pvVar9;
  
  lVar6 = DAT_00151388;
  lVar5 = DAT_00151380;
  lVar4 = DAT_00151378;
  lVar3 = DAT_001512b0;
  lVar2 = DAT_001512a8;
  lVar1 = DAT_001512a0;
  if (*(int *)(DAT_00151318 + -0x875128) == 0) {
    FUN_00115304(DAT_00151320 + -0x875128,DAT_001512a0 + -0x875128,DAT_00151328 + -0x875128);
    *(undefined4 *)(DAT_00151318 + -0x875128) = 1;
  }
  if (*(int *)(DAT_00151330 + -0x875128) == 0) {
    FUN_00115304(DAT_00151338 + -0x875128,DAT_001512a8 + -0x875128,DAT_00151340 + -0x875128);
    *(undefined4 *)(DAT_00151330 + -0x875128) = 1;
  }
  if (*(int *)(DAT_00151348 + -0x875128) == 0) {
    FUN_00115304(DAT_00151350 + -0x875128,DAT_001512b0 + -0x875128,DAT_00151358 + -0x875128);
    *(undefined4 *)(DAT_00151348 + -0x875128) = 1;
  }
  if (*(int *)(DAT_00151390 + -0x875128) == 0) {
    FUN_00115304(DAT_00151398 + -0x875128,DAT_00151378 + -0x875128,DAT_001513a0 + -0x875128);
    *(undefined4 *)(DAT_00151390 + -0x875128) = 1;
  }
  if (*(int *)(DAT_001513a8 + -0x875128) == 0) {
    FUN_00115304(DAT_001513b0 + -0x875128,DAT_00151380 + -0x875128,DAT_001513b8 + -0x875128);
    *(undefined4 *)(DAT_001513a8 + -0x875128) = 1;
  }
  if (*(int *)(DAT_001513c0 + -0x875128) == 0) {
    FUN_00115304(DAT_001513c8 + -0x875128,DAT_00151388 + -0x875128,DAT_001513d0 + -0x875128);
    *(undefined4 *)(DAT_001513c0 + -0x875128) = 1;
  }
  lVar7 = DAT_001513e0;
  if (*(char *)(DAT_001513d8 + -0x875128) == '\0') {
    if (*(long *)(DAT_001513e0 + -0x875128) == 0) {
      pvVar9 = calloc(0x5d,1);
      *(void **)(lVar7 + -0x875128) = pvVar9;
      FUN_00118718(lVar1 + -0x875128,*(undefined8 *)(DAT_001513e0 + -0x875128));
    }
    lVar1 = DAT_001513e8;
    if (*(long *)(DAT_001513e8 + -0x875128) == 0) {
      pvVar9 = calloc(0x5d,1);
      *(void **)(lVar1 + -0x875128) = pvVar9;
      FUN_00118718(lVar2 + -0x875128,*(undefined8 *)(DAT_001513e8 + -0x875128));
    }
    lVar1 = DAT_001513f0;
    if (*(long *)(DAT_001513f0 + -0x875128) == 0) {
      pvVar9 = calloc(0x5d,1);
      *(void **)(lVar1 + -0x875128) = pvVar9;
      FUN_00118718(lVar3 + -0x875128,*(undefined8 *)(DAT_001513f0 + -0x875128));
    }
    iVar8 = FUN_00115b40(*(undefined8 *)(DAT_001513e0 + -0x875128),lVar4 + -0x875128);
    if ((iVar8 == 0) ||
       (iVar8 = FUN_00115b40(*(undefined8 *)(DAT_001513e0 + -0x875128),lVar5 + -0x875128),
       iVar8 == 0)) {
      *(undefined1 *)(DAT_00151368 + -0x875128) = 1;
    }
    iVar8 = FUN_00115b40(*(undefined8 *)(DAT_001513e8 + -0x875128),lVar6 + -0x875128);
    if (iVar8 == 0) {
      *(undefined1 *)(DAT_00151368 + -0x875128) = 1;
    }
    iVar8 = FUN_00115b40(*(undefined8 *)(DAT_001513f0 + -0x875128),lVar6 + -0x875128);
    if (iVar8 == 0) {
      *(undefined1 *)(DAT_00151368 + -0x875128) = 1;
    }
    *(undefined1 *)(DAT_001513d8 + -0x875128) = 1;
  }
  return;
}

