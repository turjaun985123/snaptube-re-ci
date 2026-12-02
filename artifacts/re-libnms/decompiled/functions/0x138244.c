// rea decompile_all
// name: FUN_00138244
// address: 0x138244
// body: available
// range: 0x138244-0x1384db inclusive
// range: 0x13851c-0x138547 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138544 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001384d8) */

void FUN_00138244(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  stat local_d0;
  
  lVar1 = tpidr_el0;
  local_d0.__unused[2] = *(long *)(lVar1 + 0x28);
  if (DAT_0015275c == 0) {
    FUN_00115304(&DAT_00110098,&DAT_00152750,&DAT_00110274);
    DAT_0015275c = 1;
  }
  if (DAT_0015282c == 0) {
    FUN_00115304(&DAT_00110140,&DAT_00152800,&DAT_00110260);
    DAT_0015282c = 1;
  }
  if (DAT_00152828 == 0) {
    FUN_00115304(&DAT_00110120,&DAT_001527e0,&DAT_00110240);
    DAT_00152828 = 1;
  }
  if (DAT_00152824 == 0) {
    FUN_00115304(&DAT_00110100,&DAT_001527c0,&DAT_00110220);
    DAT_00152824 = 1;
  }
  if (DAT_00152820 == 0) {
    FUN_00115304(&DAT_001100e0,&DAT_001527a0,&DAT_00110200);
    DAT_00152820 = 1;
  }
  if (DAT_0015281c == 0) {
    FUN_00115304(&DAT_001100c0,&DAT_00152780,&DAT_001101e0);
    DAT_0015281c = 1;
  }
  if (DAT_00152818 == 0) {
    FUN_00115304(&DAT_001100ac,&DAT_00152768,&DAT_001101c4);
    DAT_00152818 = 1;
  }
  if (DAT_00152814 == 0) {
    FUN_00115304(&DAT_001100a4,&DAT_00152760,&DAT_001101bc);
    DAT_00152814 = 1;
  }
  if (DAT_001526d0 == (void *)0x0) {
    DAT_001526d0 = calloc(7,8);
    if (DAT_001526d0 != (void *)0x0) {
      lVar3 = 0;
      do {
        local_d0.st_ctim.tv_sec = 0;
        local_d0.st_mtim.tv_nsec = 0;
        local_d0.__unused[0] = 0;
        local_d0.st_ctim.tv_nsec = 0;
        local_d0.st_atim.tv_sec = 0;
        local_d0.st_blocks = 0;
        local_d0.st_mtim.tv_sec = 0;
        local_d0.st_atim.tv_nsec = 0;
        local_d0.st_rdev = 0;
        local_d0.st_gid = 0;
        local_d0.__pad0 = 0;
        local_d0.st_blksize = 0;
        local_d0.st_size = 0;
        local_d0.st_ino = 0;
        local_d0.st_dev = 0;
        local_d0.st_mode = 0;
        local_d0.st_uid = 0;
        local_d0.st_nlink = 0;
        iVar2 = stat(*(char **)((long)&PTR_DAT_0014ba08 + lVar3),&local_d0);
        if (iVar2 == 0) {
          FUN_001164a0((long)DAT_001526d0 + lVar3,&DAT_00152750,local_d0.st_atim.tv_sec,
                       local_d0.st_atim.tv_nsec);
        }
        lVar3 = lVar3 + 8;
      } while (lVar3 != 0x38);
    }
    local_d0.__unused[1]._4_4_ = 0xf5;
    local_d0.__unused[1]._0_4_ = 0x62;
  }
  if (*(long *)(lVar1 + 0x28) != local_d0.__unused[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

