// rea decompile_all
// name: FUN_00150b64
// address: 0x150b64
// body: available
// range: 0x150b64-0x150e3b inclusive
// range: 0x150ecc-0x150ecf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x150ecc to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150b64(long param_1,char *param_2,char *param_3,uint param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint local_78;
  uint3 local_74;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = (ulong)(byte)param_3[1];
  if (*param_3 != '\0') {
    uVar6 = *(ulong *)(param_3 + 2);
  }
  uVar9 = (uint)(byte)param_2[1];
  if (*param_2 != '\0') {
    uVar9 = *(uint *)(param_2 + 2);
  }
  if ((param_4 & 1) != 0) {
    iVar3 = FUN_001589f0(uVar9);
    uVar9 = iVar3 + uVar9;
  }
  if (param_5 < uVar6) {
    uVar10 = uVar6 & 0xffffffff;
    iVar3 = FUN_001589f0(uVar9);
    uVar5 = FUN_00140578(param_1);
    if ((uVar5 & 1) == 0) goto LAB_00150c08;
LAB_00150c68:
    lVar1 = (iVar3 + uVar9) + uVar10;
    if (lVar1 + 8U <= *(ulong *)(*(long *)(param_1 + 0x90) + 0x38)) {
      if (*(long *)(param_1 + 0xc0) != 0) {
        if (*(uint *)(*(long *)(param_1 + 0xb8) + 4) < 2) {
          lVar8 = 0;
          uVar7 = 0;
        }
        else {
          lVar8 = *(long *)(param_1 + 0xb8) + 0xc;
          uVar7 = 0x10;
        }
        FUN_0015fb04(*(long *)(param_1 + 0xc0),lVar8,uVar7);
      }
                    /* try { // try from 00150ce8 to 00150d07 has its CatchHandler @ 00150e40 */
      FUN_001584c8(*(undefined8 *)(param_1 + 0xa0),0);
      uVar7 = *(undefined8 *)(param_1 + 0xa0);
      uVar4 = FUN_0015f9c8(4);
      FUN_00157a6c(uVar7,uVar4);
      *(undefined8 *)(param_1 + 0x98) = 4;
                    /* try { // try from 00150d20 to 00150d2f has its CatchHandler @ 00150e3c */
      if ((*(long *)(param_1 + 0xc0) != 0) &&
         (lVar8 = *(long *)(*(long *)(param_1 + 0x90) + 0x30),
         FUN_0015fb84(*(long *)(param_1 + 0xc0),lVar8 + 4,lVar8 + 4,4), 0x100 < uVar9)) {
        uVar11 = *(undefined8 *)(param_1 + 0xc0);
        uVar7 = __emutls_get_address(&DAT_00199150);
                    /* try { // try from 00150d4c to 00150d53 has its CatchHandler @ 00150e3c */
        FUN_0015ff18(uVar11,uVar7);
      }
      if (param_5 < uVar6) {
                    /* try { // try from 00150d60 to 00150d8f has its CatchHandler @ 00150e40 */
        FUN_00157d68(*(undefined8 *)(param_1 + 0xa0),param_3);
      }
      else {
        FUN_00157cf0(*(undefined8 *)(param_1 + 0xa0),param_3);
      }
      if ((param_4 & 1) != 0) {
        FUN_00157a10(*(undefined8 *)(param_1 + 0xa0),uVar9);
      }
      FUN_00157cf0(*(undefined8 *)(param_1 + 0xa0),param_2);
      uVar6 = *(ulong *)(param_1 + 0x98);
      *(ulong *)(param_1 + 0x98) = uVar6 + lVar1;
      if (*(long *)(param_1 + 0xc0) != 0) {
        lVar8 = *(long *)(*(long *)(param_1 + 0x90) + 0x30) + (uVar6 & 0xffffffff);
        FUN_0015fb84(*(long *)(param_1 + 0xc0),lVar8 + 4,lVar8 + 4,lVar1);
      }
      FUN_001406b4(param_1);
      FUN_001584d0(&local_78,param_5,uVar9,uVar6 & 0xffffffff);
      uVar6 = (ulong)local_78 << 8 | (ulong)local_74 << 0x28 | 1;
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
      goto LAB_00150ecc;
    }
  }
  else {
    iVar3 = FUN_001589f0(uVar6 & 0xffffffff);
    uVar10 = (ulong)(uint)(iVar3 + (int)uVar6);
    iVar3 = FUN_001589f0(uVar9);
    uVar5 = FUN_00140578(param_1);
    if ((uVar5 & 1) != 0) goto LAB_00150c68;
LAB_00150c08:
    lVar1 = param_1 + 0x31;
    if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
      lVar1 = *(long *)(param_1 + 0x40);
    }
    FUN_0015670c(2,"MMKV_IO.cpp","checkSizeForOverride",0x3c1,"[%s] file not valid",lVar1);
  }
  uVar6 = FUN_00150864(param_1,param_2,param_3,param_4 & 1,param_5);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_00150ecc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}

