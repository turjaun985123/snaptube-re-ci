// rea decompile_all
// name: FUN_00123bc4
// address: 0x123bc4
// body: available
// range: 0x123bc4-0x123edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123edc to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00123bc4(void)

{
  uint uVar1;
  ulong uVar2;
  FILE *__stream;
  char *__s;
  char *pcVar3;
  long lVar4;
  int iVar5;
  undefined1 auStack_350 [144];
  undefined1 auStack_2c0 [144];
  undefined1 auStack_230 [144];
  undefined1 auStack_1a0 [144];
  undefined1 auStack_110 [152];
  long local_78;
  int local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (DAT_00152150 == 0) {
    FUN_00115304(&DAT_0010d860,&DAT_0015214c,&DAT_0010dab8);
    DAT_00152150 = 1;
  }
  local_6c = FUN_00118750();
  FUN_0011c7a4(&DAT_0010d84a,0xf,&DAT_0010d859,4,auStack_110);
  uVar2 = FUN_0013de58(0x121,0xffffff9c,auStack_110,0,0);
  if (0 < (int)uVar2) {
    __stream = fdopen((int)uVar2,&DAT_0015214c);
    if (__stream == (FILE *)0x0) {
      uVar2 = FUN_0013de58(0x122,uVar2 & 0xffffffff);
    }
    else {
      FUN_0011c7a4(&DAT_0010d862,0xc,&DAT_0010d86e,4,auStack_1a0);
      FUN_0011c7a4(&DAT_0010d872,0xb,&DAT_0010d87d,4,auStack_230);
      FUN_0011c7a4(&DAT_0010d881,7,&DAT_0010d888,4,auStack_2c0);
      __s = calloc(0x1064,1);
      if (__s != (char *)0x0) {
        local_78 = lVar4;
        pcVar3 = fgets(__s,0x1064,__stream);
        iVar5 = 0;
        while (pcVar3 != (char *)0x0) {
          lVar4 = FUN_00115c18(__s,auStack_1a0);
          if (lVar4 != 0) {
            iVar5 = iVar5 + 1;
            DAT_00151bef = 0xb61;
            DAT_00150f48 = 1;
          }
          lVar4 = FUN_00115c18(__s,auStack_230);
          if (lVar4 != 0) {
            iVar5 = iVar5 + 1;
            DAT_00151bef = 0xb61;
            DAT_00150f40 = 1;
          }
          if (local_6c < 0x13) {
            FUN_0011c7a4(&DAT_0010d88c,0xf,&DAT_0010d89b,4,auStack_350);
            lVar4 = FUN_00115c18(__s,auStack_350);
            if (lVar4 != 0) {
              iVar5 = iVar5 + 1;
              DAT_00151bef = 0xb61;
              DAT_00150f44 = 1;
            }
          }
          lVar4 = FUN_00115c18(__s,auStack_2c0);
          if (lVar4 != 0) {
            iVar5 = iVar5 + 1;
            DAT_00151bef = 0xb61;
            DAT_00150f3c = 1;
          }
          FUN_00116328(__s,0,0x1064);
          pcVar3 = fgets(__s,0x1064,__stream);
        }
        free(__s);
        uVar1 = fclose(__stream);
        uVar2 = (ulong)uVar1;
        if (DAT_00150f48 == 0xa2c2a) {
          DAT_00150f48 = 0;
        }
        if (DAT_00150f44 == 0xa2c2a) {
          DAT_00150f44 = 0;
        }
        if (DAT_00150f40 == 0xa2c2a) {
          DAT_00150f40 = 0;
        }
        lVar4 = local_78;
        if (DAT_00150f3c == 0xa2c2a) {
          DAT_00150f3c = 0;
        }
        goto LAB_00123ea8;
      }
      uVar1 = fclose(__stream);
      uVar2 = (ulong)uVar1;
    }
  }
  iVar5 = -1;
LAB_00123ea8:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return iVar5;
}

