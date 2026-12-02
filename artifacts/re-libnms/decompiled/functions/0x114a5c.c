// rea decompile_all
// name: _INIT_0
// address: 0x114a5c
// body: available
// range: 0x114a5c-0x114d77 inclusive
// range: 0x114db8-0x114dff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114dfc to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00114d78) */

void _INIT_0(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined1 auStack_480 [144];
  undefined8 local_3f0 [2];
  long local_3e0 [2];
  undefined1 auStack_3d0 [18];
  ushort local_3be;
  undefined1 auStack_390 [256];
  undefined1 auStack_290 [144];
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [144];
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (DAT_00151448 == 0) {
    FUN_00115304(&DAT_0010b4d8,&DAT_00151440,&DAT_0010b4fc);
    DAT_00151448 = 1;
  }
  DAT_00150810 = 2;
  if (DAT_00150820 != 0xff) goto LAB_00114d20;
  FUN_0011c7a4(&DAT_0010b4b0,0xe,&DAT_0010b4be,4,auStack_100);
  iVar2 = FUN_0013de58(0x121,0xffffff9c,auStack_100,0,0);
  if (0 < iVar2) {
    FUN_00116328(auStack_200,0,0xff);
    FUN_0011c7a4(&DAT_0010b4c2,0xf,&DAT_0010b4d1,4,auStack_290);
    uVar4 = FUN_0013de58(0x195);
    FUN_00116410(auStack_200,0xff,auStack_290,uVar4,iVar2);
    memset(auStack_390,0,0xff);
    lVar5 = FUN_0013de58(0x137,0xffffff9c,auStack_200,auStack_390,0xff);
    if ((lVar5 < 0) || (lVar5 = FUN_00115c18(auStack_390,&DAT_00151440), lVar5 == 0)) {
      FUN_00116328(auStack_3d0,0,0x40);
      lVar5 = FUN_00117120(iVar2,auStack_3d0,0x40,0);
      if (lVar5 == 0x40) {
        uVar7 = (uint)local_3be;
        if (local_3be < 0x3e) {
          if (uVar7 != 3) {
            if (uVar7 != 0x28) goto LAB_00114c5c;
            uVar7 = 1;
          }
        }
        else if (uVar7 == 0x3e) {
          uVar7 = 4;
        }
        else {
          if (uVar7 != 0xb7) goto LAB_00114c5c;
          uVar7 = 2;
        }
        DAT_00150820 = uVar7;
      }
    }
  }
LAB_00114c5c:
  if (DAT_00150820 == 0xff) {
    local_3e0[0] = 0;
    local_3f0[0] = 0;
    FUN_0011c7a4(&DAT_0010b4de,0x17,&DAT_0010b4f5,4,auStack_480);
    iVar3 = FUN_00116a2c(auStack_480,local_3e0,local_3f0);
    uVar6 = FUN_0011eb9c(local_3e0[0]);
    if ((0 < iVar3) && ((uVar6 & 1) != 0)) {
      uVar7 = (uint)*(ushort *)(local_3e0[0] + 0x12);
      if (*(ushort *)(local_3e0[0] + 0x12) < 0x3e) {
        if (uVar7 == 3) goto LAB_00114cfc;
        if (uVar7 == 0x28) {
          uVar7 = 1;
          goto LAB_00114cfc;
        }
      }
      else {
        if (uVar7 == 0x3e) {
          uVar7 = 4;
        }
        else {
          if (uVar7 != 0xb7) goto LAB_00114d00;
          uVar7 = 2;
        }
LAB_00114cfc:
        DAT_00150820 = uVar7;
      }
LAB_00114d00:
      DAT_00151418 = local_3e0[0];
      DAT_00151420 = local_3f0[0];
    }
  }
  FUN_0013de58(0x122,iVar2);
LAB_00114d20:
  if (DAT_00151430 == 0) {
    lVar5 = FUN_0013de8c();
    if (lVar5 == 0) {
      DAT_00151430 = 0x233;
    }
    else {
      DAT_00151430 = *(long *)(lVar5 + 8);
    }
    local_6c = 0x154;
    local_70 = 0x1fd;
  }
  FUN_0013dea4(&LAB_00114e00,0,0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

