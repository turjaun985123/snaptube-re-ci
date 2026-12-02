// rea decompile_all
// name: FUN_00179268
// address: 0x179268
// body: available
// range: 0x179268-0x17957b inclusive
// range: 0x1795b8-0x1795bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1795b8 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179268(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  if (((DAT_001b2468 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001b2468), iVar3 != 0)) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_001b2440,(pthread_mutexattr_t *)0x0);
    __cxa_atexit(tthread::mutex::~mutex,&DAT_001b2440,&PTR_LOOP_001a7080);
    __cxa_guard_release(&DAT_001b2468);
  }
  if (((DAT_001b2488 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001b2488), iVar3 != 0)) {
    DAT_001b2480 = 0;
    DAT_001b2478 = (undefined8 *)0x0;
    DAT_001b2470 = &DAT_001b2478;
    __cxa_atexit(&LAB_0017962c,&DAT_001b2470,&PTR_LOOP_001a7080);
    __cxa_guard_release(&DAT_001b2488);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_001b2440);
  lVar2 = DAT_001b23d8;
  if (DAT_001b2478 == (undefined8 *)0x0) {
    puVar7 = &DAT_001b2478;
    puVar8 = &DAT_001b2478;
    lVar9 = *param_2;
  }
  else {
    lVar9 = *param_2;
    puVar7 = &DAT_001b2478;
    puVar8 = DAT_001b2478;
    do {
      puVar4 = puVar8 + 1;
      if (lVar9 <= (long)puVar8[4]) {
        puVar7 = puVar8;
        puVar4 = puVar8;
      }
      puVar8 = (undefined8 *)*puVar4;
    } while (puVar8 != (undefined8 *)0x0);
    if ((undefined8 **)puVar7 != &DAT_001b2478) {
      puVar8 = &DAT_001b2478;
      if ((long)puVar7[4] <= lVar9) {
        puVar8 = puVar7;
      }
      puVar7 = DAT_001b2478;
      if ((undefined8 **)puVar8 != &DAT_001b2478) goto LAB_001793a4;
    }
    puVar7 = DAT_001b2478;
    do {
      while( true ) {
        puVar4 = puVar7;
        puVar8 = puVar4;
        if (lVar9 < (long)puVar4[4]) break;
        if (lVar9 <= (long)puVar4[4]) {
          DAT_001b23d8 = DAT_001b23d8 + 1;
          goto LAB_0017939c;
        }
        puVar7 = (undefined8 *)puVar4[1];
        if ((undefined8 *)puVar4[1] == (undefined8 *)0x0) {
          puVar7 = puVar4 + 1;
          goto LAB_0017934c;
        }
      }
      puVar7 = (undefined8 *)*puVar4;
    } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
    puVar7 = puVar4;
  }
LAB_0017934c:
                    /* try { // try from 0017934c to 001793f3 has its CatchHandler @ 00179594 */
  DAT_001b23d8 = DAT_001b23d8 + 1;
  puVar4 = operator_new(0x30);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = puVar8;
  *puVar7 = puVar4;
  puVar8 = DAT_001b2470;
  puVar4[4] = lVar9;
  puVar4[5] = 0;
  puVar5 = puVar4;
  if ((undefined8 *)*puVar8 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)*puVar7;
    DAT_001b2470 = (undefined8 *)*puVar8;
  }
  FUN_00179678(DAT_001b2478,puVar5);
  DAT_001b2480 = DAT_001b2480 + 1;
LAB_0017939c:
  puVar7 = DAT_001b2478;
  puVar4[5] = lVar2;
  lVar9 = *param_2;
LAB_001793a4:
  if (puVar7 == (undefined8 *)0x0) {
    puVar8 = &DAT_001b2478;
    puVar5 = &DAT_001b2478;
  }
  else {
    do {
      while( true ) {
        puVar4 = puVar7;
        puVar8 = puVar4;
        if (lVar9 < (long)puVar4[4]) break;
        if (lVar9 <= (long)puVar4[4]) goto LAB_00179490;
        puVar7 = (undefined8 *)puVar4[1];
        if ((undefined8 *)puVar4[1] == (undefined8 *)0x0) {
          puVar5 = puVar4 + 1;
          goto LAB_001793ec;
        }
      }
      puVar7 = (undefined8 *)*puVar4;
      puVar5 = puVar4;
    } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
  }
LAB_001793ec:
  puVar4 = operator_new(0x30);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = puVar8;
  *puVar5 = puVar4;
  puVar7 = DAT_001b2470;
  puVar4[4] = lVar9;
  puVar4[5] = 0;
  puVar8 = puVar4;
  if ((undefined8 *)*puVar7 != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)*puVar5;
    DAT_001b2470 = (undefined8 *)*puVar7;
  }
  FUN_00179678(DAT_001b2478,puVar8);
  DAT_001b2480 = DAT_001b2480 + 1;
LAB_00179490:
  *param_1 = puVar4[5];
                    /* try { // try from 001794a0 to 001794a3 has its CatchHandler @ 00179590 */
  iVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001b2440);
  if (*(long *)(lVar1 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}

