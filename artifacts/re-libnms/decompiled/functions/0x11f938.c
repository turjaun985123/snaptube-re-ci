// rea decompile_all
// name: FUN_0011f938
// address: 0x11f938
// body: available
// range: 0x11f938-0x11fb23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11fb20 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f938(undefined8 *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  FILE *__stream;
  char *pcVar4;
  void *__s;
  undefined5 local_2070;
  undefined3 uStack_206b;
  undefined5 uStack_2068;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (DAT_00151d08 == 0) {
    FUN_00115304(&DAT_0010ca40,&DAT_00151cf0,&DAT_0010d030);
    DAT_00151d08 = 1;
  }
  if (DAT_00151d10 == 0) {
    FUN_00115304(&DAT_0010ca58,&DAT_00151d0c,&DAT_0010d020);
    DAT_00151d10 = 1;
  }
  if (DAT_00151d24 == 0) {
    FUN_00115304(&DAT_0010ca5c,&DAT_00151d14,&DAT_0010d010);
    DAT_00151d24 = 1;
  }
  memset(&local_2070,0,0x2001);
  iVar3 = FUN_001213c0();
  bVar2 = false;
  if (0x16 < iVar3) {
    __stream = fopen(&DAT_00151cf0,&DAT_00151d0c);
    if (__stream == (FILE *)0x0) {
      bVar2 = false;
    }
    else {
      pcVar4 = fgets((char *)&local_2070,0x2000,__stream);
      if (pcVar4 == (char *)0x0) {
        bVar2 = false;
      }
      else {
        bVar2 = CONCAT35(uStack_206b,local_2070) ==
                CONCAT35(DAT_00151d14._5_3_,(undefined5)DAT_00151d14) &&
                CONCAT53(uStack_2068,uStack_206b) ==
                CONCAT53(uRam0000000000151d1c,DAT_00151d14._5_3_);
      }
      iVar3 = __strlen_chk(&local_2070,0x2001);
      if (iVar3 != 0) {
        __s = malloc((ulong)(iVar3 + 1));
        *param_1 = __s;
        if (__s != (void *)0x0) {
          memset(__s,0,(ulong)(iVar3 + 1));
          FUN_0011630c(__s,&local_2070,iVar3);
        }
      }
      fclose(__stream);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}

