// rea decompile_all
// name: FUN_00128d68
// address: 0x128d68
// body: available
// range: 0x128d68-0x128fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00128d68(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  if (param_3 != 0) {
    lVar2 = (**(code **)(*param_1 + 0x5c0))(param_1,param_3,0);
    uVar3 = FUN_00115aa4(param_1);
    if ((uVar3 & 1) != 0) {
      return 0;
    }
    if (lVar2 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0x558))(param_1,param_3);
    uVar3 = FUN_00115aa4(param_1);
    if ((((uVar3 & 1) == 0) && (0 < iVar1)) && (lVar4 = FUN_00125144(0,iVar1,lVar2), lVar4 != 0)) {
      iVar1 = *(int *)(lVar4 + 0x20);
      FUN_00115a24(*(undefined8 *)(lVar4 + 0x58));
      if (iVar1 == 0) {
        lVar5 = FUN_001251c0(0,*(undefined8 *)(lVar4 + 0x38),*(undefined8 *)(lVar4 + 0x40));
        if (lVar5 != 0) {
          lVar8 = *(long *)(lVar5 + 0x18);
          if ((lVar8 == 0) || (lVar6 = FUN_00115b24(lVar8), 0xfe < lVar6 - 1U)) {
            uVar7 = 0;
          }
          else {
            if (DAT_001522c8 == (void *)0x0) {
              uVar7 = FUN_00117ba8(param_1,lVar8);
              DAT_001522c8 = calloc(1,0x100);
            }
            else {
              iVar1 = FUN_00115b40(DAT_001522c8,lVar8);
              if (iVar1 == 0) {
                uVar7 = FUN_00119acc(param_1,0);
                goto LAB_00128f70;
              }
              uVar7 = FUN_00117ba8(param_1,lVar8);
              FUN_00116328(DAT_001522c8,0,0x100);
            }
            FUN_0011608c(DAT_001522c8,lVar8);
            FUN_00129fac(param_1,param_2,lVar8);
          }
LAB_00128f70:
          (**(code **)(*param_1 + 0x600))(param_1,param_3,lVar2,0);
          FUN_001251dc(lVar5,0);
          FUN_00125160(lVar4,0);
          return uVar7;
        }
        (**(code **)(*param_1 + 0x600))(param_1,param_3,lVar2,0);
        FUN_001251dc(0,0);
      }
      else {
        (**(code **)(*param_1 + 0x600))(param_1,param_3,lVar2,0);
        FUN_00125160(lVar4,0);
      }
    }
    else {
      (**(code **)(*param_1 + 0x600))(param_1,param_3,lVar2,0);
    }
  }
  return 0;
}

