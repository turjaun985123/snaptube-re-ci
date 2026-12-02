// rea decompile_all
// name: encoder::encode_thread
// address: 0x17a6fc
// body: available
// range: 0x17a6fc-0x17aaf7 inclusive
// range: 0x17ab30-0x17ab33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17ab30 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* encoder::encode_thread(void*) */

void encoder::encode_thread(void *param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  FILE *__s;
  void *pvVar11;
  void *__dest;
  void *pvVar12;
  size_t sVar13;
  void *__ptr;
  undefined4 uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  size_t sVar18;
  uint uVar19;
  int local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  log_message((__sFILE *)remove,"[encode_thread] in\n");
  uVar1 = *(undefined4 *)((long)param_1 + 0x30c);
  iVar8 = *(int *)((long)param_1 + 0x308);
  uVar2 = *(undefined4 *)((long)param_1 + 0x310);
  shine_set_config_mpeg_defaults(&local_80);
  bVar7 = iVar8 != 0x31;
  uVar14 = 1;
  if (bVar7) {
    uVar14 = 2;
  }
  local_88 = (pthread_mutex_t *)CONCAT44(uVar2,uVar14);
  local_80 = 3;
  if (bVar7) {
    local_80 = 0;
  }
  uStack_7c = uVar1;
  iVar8 = shine_check_config(uVar2,uVar1);
  if ((iVar8 < 0) || (lVar10 = shine_initialise(&local_88), lVar10 == 0)) {
    iVar8 = 1;
  }
  else {
    iVar8 = shine_samples_per_pass();
    __s = fopen((char *)((long)param_1 + 0x100),"wb");
    if (__s != (FILE *)0x0) {
      uVar4 = *(int *)((long)param_1 + 0x308) * iVar8;
      uVar15 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1;
      uVar16 = uVar15;
      if ((int)uVar4 < 0) {
        uVar16 = 0xffffffffffffffff;
      }
      pvVar11 = operator_new__(uVar16);
      uVar16 = (long)*(int *)((long)param_1 + 0xf8) << 1;
      if (*(int *)((long)param_1 + 0xf8) < 0) {
        uVar16 = 0xffffffffffffffff;
      }
      __dest = operator_new__(uVar16);
      uVar17 = 0;
      iVar8 = 0;
      __mutex = (pthread_mutex_t *)((long)param_1 + 8);
      __mutex_00 = (pthread_mutex_t *)((long)param_1 + 0x68);
      local_8c = 0;
LAB_0017a820:
      local_88 = __mutex;
      pthread_mutex_lock(__mutex);
      while (*(int *)((long)param_1 + 0x60) < 1) {
                    /* try { // try from 0017a838 to 0017a843 has its CatchHandler @ 0017ab08 */
        pthread_cond_wait((pthread_cond_t *)((long)param_1 + 0x30),__mutex);
      }
      if (*(char *)((long)param_1 + 100) == '\0') {
        if (*(char *)((long)param_1 + 0x65) == '\0') {
          bVar7 = true;
          *(int *)((long)param_1 + 0x60) = *(int *)((long)param_1 + 0x60) + -1;
        }
        else {
          bVar7 = false;
          iVar8 = 4;
        }
      }
      else {
        bVar7 = false;
      }
                    /* try { // try from 0017a878 to 0017a87f has its CatchHandler @ 0017ab04 */
      pthread_mutex_unlock(__mutex);
      if (!bVar7) {
        if ((iVar8 == 0) && (0 < (int)uVar17)) {
          memset((void *)((long)pvVar11 + (ulong)uVar17 * 2),0,
                 -(ulong)(uVar4 - uVar17 >> 0x1f) & 0xfffffffe00000000 |
                 (ulong)(uVar4 - uVar17) << 1);
          pvVar11 = (void *)shine_encode_buffer_interleaved(lVar10,pvVar11,&local_8c);
          sVar18 = (size_t)local_8c;
          sVar13 = fwrite(pvVar11,1,sVar18,__s);
          iVar8 = 0;
          if (sVar13 != sVar18) {
            iVar8 = 3;
          }
        }
        goto LAB_0017aa68;
      }
      pthread_mutex_lock((pthread_mutex_t *)((long)param_1 + 0xc4));
      uVar3 = *(uint *)((long)param_1 + 0xfc);
      memcpy(__dest,*(void **)((long)param_1 + 0xf0),(long)(int)uVar3 << 1);
                    /* try { // try from 0017a8a0 to 0017a8a7 has its CatchHandler @ 0017aaf8 */
      pthread_mutex_unlock((pthread_mutex_t *)((long)param_1 + 0xc4));
      local_88 = __mutex_00;
      pthread_mutex_lock(__mutex_00);
      *(int *)((long)param_1 + 0xc0) = *(int *)((long)param_1 + 0xc0) + 1;
                    /* try { // try from 0017a8c0 to 0017a8c7 has its CatchHandler @ 0017ab00 */
      pthread_cond_broadcast((pthread_cond_t *)((long)param_1 + 0x90));
                    /* try { // try from 0017a8c8 to 0017a8cf has its CatchHandler @ 0017aafc */
      pthread_mutex_unlock(__mutex_00);
      if ((int)uVar17 < 1) {
        uVar19 = 0;
      }
      else {
        uVar19 = uVar4 - uVar17;
        if ((int)uVar3 <= (int)(uVar4 - uVar17)) {
          uVar19 = uVar3;
        }
        memcpy((void *)((long)pvVar11 + (ulong)uVar17 * 2),__dest,
               -(ulong)(uVar19 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar19 << 1);
        uVar17 = uVar19 + uVar17;
        if (uVar4 - uVar17 == 0 || (int)uVar4 < (int)uVar17) {
          pvVar12 = (void *)shine_encode_buffer_interleaved(lVar10,pvVar11,&local_8c);
          sVar18 = (size_t)local_8c;
          sVar13 = fwrite(pvVar12,1,sVar18,__s);
          uVar17 = uVar4 - uVar17;
          if (sVar13 != sVar18) goto LAB_0017aa54;
        }
      }
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = (int)(uVar3 - uVar19) / (int)uVar4;
      }
      if ((0 < (int)uVar5) && (iVar8 == 0)) {
        uVar16 = 0;
        pvVar12 = (void *)((long)__dest + (long)(int)uVar19 * 2);
        do {
          __ptr = (void *)shine_encode_buffer_interleaved(lVar10,pvVar12,&local_8c);
          sVar18 = (size_t)local_8c;
          sVar13 = fwrite(__ptr,1,sVar18,__s);
          if (sVar13 != sVar18) {
            iVar8 = 3;
            goto LAB_0017a820;
          }
          uVar16 = uVar16 + 1;
          pvVar12 = (void *)((long)pvVar12 + uVar15);
        } while (uVar16 < uVar5);
      }
      uVar19 = (uVar3 - uVar19) - uVar5 * uVar4;
      if ((0 < (int)uVar19) && (iVar8 == 0)) {
        memcpy((void *)((long)pvVar11 + (long)(int)uVar17 * 2),
               (void *)((long)__dest + (ulong)uVar19 * -2 + (long)(int)uVar3 * 2),(ulong)uVar19 * 2)
        ;
        uVar17 = uVar19 + uVar17;
      }
      goto LAB_0017a820;
    }
    iVar8 = 2;
  }
LAB_0017aa9c:
  iVar9 = transcode::is_file_exists((char *)((long)param_1 + 0x100));
  if (iVar9 != 0) {
    transcode::delete_file((char *)((long)param_1 + 0x100));
  }
LAB_0017aab0:
  *(int *)((long)param_1 + 0x314) = iVar8;
  log_message((__sFILE *)remove,"[encode_thread] out\n");
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0017aa54:
  iVar8 = 3;
LAB_0017aa68:
  pvVar11 = (void *)shine_flush(lVar10,&local_8c);
  fwrite(pvVar11,1,(long)local_8c,__s);
  shine_close(lVar10);
  fclose(__s);
  if (iVar8 == 0) goto LAB_0017aab0;
  goto LAB_0017aa9c;
}

