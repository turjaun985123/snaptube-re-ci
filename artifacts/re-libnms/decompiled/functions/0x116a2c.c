// rea decompile_all
// name: FUN_00116a2c
// address: 0x116a2c
// body: available
// range: 0x116a2c-0x116cd7 inclusive
// range: 0x116d10-0x116d47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x116d44 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00116cd4) */

undefined4 FUN_00116a2c(ulong param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  FILE *__stream;
  char *__s;
  char *pcVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 local_130;
  undefined1 local_12c;
  ulong local_120 [2];
  ulong local_110 [2];
  undefined1 auStack_100 [144];
  undefined4 local_70;
  undefined4 local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = param_1;
  if (DAT_001514e4 == 0) {
    uVar4 = FUN_00115304(&DAT_0010b848,&DAT_001514e0,&DAT_0010b888);
    DAT_001514e4 = 1;
  }
  if (DAT_001514f8 == 0) {
    uVar4 = FUN_00115304(&DAT_0010b84c,&DAT_001514e8,&DAT_0010b878);
    DAT_001514f8 = 1;
  }
  uVar7 = 0xffffffff;
  if (((param_1 != 0) && (param_2 != (ulong *)0x0)) && (param_3 != (ulong *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
    FUN_0011c7a4(&DAT_0010b832,0xf,&DAT_0010b841,4,auStack_100);
    uVar4 = FUN_0013de58(0x121,0xffffff9c,auStack_100,0,0);
    if (-1 < (int)uVar4) {
      __stream = fdopen((int)uVar4,&DAT_001514e0);
      if (__stream == (FILE *)0x0) {
        uVar4 = FUN_0013de58(0x122,uVar4 & 0xffffffff);
      }
      else {
        __s = calloc(0x1064,1);
        if (__s != (char *)0x0) {
          pcVar5 = fgets(__s,0x1064,__stream);
          while (pcVar5 != (char *)0x0) {
            lVar6 = FUN_00115c18(__s,param_1);
            if (lVar6 != 0) {
              local_110[0] = 0;
              local_120[0] = 0;
              local_130 = 0;
              local_12c = 0;
              iVar2 = sscanf(__s,&DAT_001514e8,local_110,local_120,&local_130);
              if (iVar2 != -1) {
                if (((*param_2 == 0) || (local_110[0] < *param_2)) && ((char)local_130 == 'r')) {
                  *param_2 = local_110[0];
                }
                if ((*param_3 == 0) || (*param_3 < local_120[0])) {
                  *param_3 = local_120[0];
                }
              }
            }
            FUN_00116328(__s,0,0x1064);
            pcVar5 = fgets(__s,0x1064,__stream);
          }
          uVar7 = 0xffffffff;
          if (*param_2 < *param_3) {
            uVar7 = 1;
          }
          free(__s);
          uVar3 = fclose(__stream);
          uVar4 = (ulong)uVar3;
          goto LAB_00116c80;
        }
        uVar3 = fclose(__stream);
        uVar4 = (ulong)uVar3;
      }
    }
    uVar7 = 0xffffffff;
  }
LAB_00116c80:
  local_6c = 5;
  local_70 = 0x1ad;
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return uVar7;
}

