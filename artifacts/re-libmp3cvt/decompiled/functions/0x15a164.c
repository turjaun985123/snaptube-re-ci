// rea decompile_all
// name: FUN_0015a164
// address: 0x15a164
// body: available
// range: 0x15a164-0x15a3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15a3f4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015a164(long param_1,long param_2,uint *param_3,undefined1 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auStack_5a1c [2048];
  byte local_521c [2];
  undefined2 local_521a;
  undefined1 local_5218;
  undefined1 auStack_5216 [9038];
  char cStack_2ec8;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  bVar2 = *(byte *)(param_1 + 0x18);
  uVar9 = (ulong)bVar2;
  if (0x3f < uVar9) {
    *(undefined1 *)(param_2 + 0x11) = 0xc;
    goto LAB_0015a3c0;
  }
  if (0x2f < (ulong)*(byte *)(param_1 + 0x19)) {
    *(undefined1 *)(param_2 + 0x11) = 0xd;
    goto LAB_0015a3c0;
  }
  *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0x19) + 0xd28) = param_4;
  memset(local_521c,0,0x51b2);
  memset(auStack_5a1c,0,0x800);
  uVar1 = param_3[2];
  if (uVar1 < 4) {
    uVar4 = *param_3 << (ulong)(4 - uVar1 & 0x1f) & 0xe | param_3[1] >> (ulong)(uVar1 & 0x1f | 0x1c)
    ;
    cVar6 = (char)param_3[5];
  }
  else {
    uVar4 = (*param_3 << (ulong)(-uVar1 & 0x1f)) >> 0x1c;
    cVar6 = (char)param_3[5];
  }
  if (cVar6 == '\0') {
    if (uVar1 < 5) {
      faad_flushbits_ex(param_3,4);
    }
    else {
      param_3[2] = uVar1 - 4;
    }
  }
  local_5218 = (undefined1)uVar4;
  local_521a = 0xffff;
  local_521c[0] = bVar2;
  cVar6 = FUN_0015ca50(param_1,local_521c,param_3,auStack_5216,auStack_5a1c);
  if (cVar6 == '\0') {
    if (cStack_2ec8 == '\0') {
      uVar1 = param_3[2];
      if (uVar1 < 3) {
        uVar7 = (*param_3 & (-1 << (ulong)(uVar1 & 0x1f) ^ 0xffffffffU)) <<
                (ulong)((uVar1 ^ 3) & 0x1f) | (param_3[1] >> 1) >> (ulong)((uVar1 ^ 0x1c) & 0x1f);
      }
      else {
        uVar7 = (*param_3 << (ulong)(-uVar1 & 0x1f)) >> 0x1d;
      }
      if (uVar7 == 6) {
        if ((char)param_3[5] == '\0') {
          if (uVar1 < 4) {
            faad_flushbits_ex(param_3,3);
          }
          else {
            param_3[2] = uVar1 - 3;
          }
        }
        cVar6 = FUN_0015a984(param_1,param_3,*(undefined8 *)(param_1 + 0x150),
                             *(undefined1 *)(param_1 + 0x19));
        if (cVar6 != '\0') goto LAB_0015a360;
      }
      cVar6 = reconstruct_single_channel(param_1,auStack_5216,local_521c,auStack_5a1c);
    }
    else {
      cVar6 = ' ';
    }
  }
LAB_0015a360:
  bVar3 = *(byte *)(param_1 + 0x19);
  *(char *)(param_2 + 0x11) = cVar6;
  cVar6 = *(char *)(param_1 + (ulong)bVar3 + 0x1a);
  if (cVar6 == '\x02') {
    *(byte *)(param_1 + uVar9 + 0xd68) = bVar2;
    uVar8 = uVar9 + 1;
    uVar9 = uVar9 + 1;
  }
  else if (*(char *)(param_1 + 0xb50) == '\0') {
    uVar8 = uVar9;
  }
  else {
    uVar8 = (ulong)*(byte *)(param_1 + (ulong)uVar4 + 0xd08);
  }
  *(char *)(param_1 + uVar8 + 0xd68) = (char)uVar9;
  *(byte *)(param_1 + 0x19) = bVar3 + 1;
  *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + cVar6;
LAB_0015a3c0:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

