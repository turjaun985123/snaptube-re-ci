// rea decompile_all
// name: FUN_0014dbe8
// address: 0x14dbe8
// body: available
// range: 0x14dbe8-0x14e087 inclusive
// range: 0x14e10c-0x14e10f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14e10c to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0014dbe8(long param_1)

{
  ulong uVar1;
  void *pvVar2;
  int iVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  ulong local_c0;
  long lStack_b8;
  void *local_b0;
  char local_9c;
  byte local_9b;
  ulong local_9a;
  ulong local_92;
  undefined8 *local_88;
  void *local_80 [2];
  char local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (*(char *)(param_1 + 0xe8) != '\0') {
    if (*(long *)(param_1 + 0xc0) == 0) {
      lVar10 = *(long *)(*(long *)(param_1 + 0x78) + 0x18);
    }
    else {
      lVar10 = *(long *)(*(long *)(param_1 + 0x80) + 0x18);
    }
    if (lVar10 != 0) {
      local_88 = *(undefined8 **)(param_1 + 0xd8);
      if ((local_88 != (undefined8 *)0x0) && (*(char *)((long)local_88 + 0xc) != '\0')) {
        FUN_0015c2f8(*local_88,*(undefined4 *)(local_88 + 1));
      }
                    /* try { // try from 0014dc54 to 0014dc9f has its CatchHandler @ 0014e0b4 */
      uVar9 = time((time_t *)0x0);
      lVar10 = param_1 + 0x31;
      if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
        lVar10 = *(long *)(param_1 + 0x40);
      }
      FUN_0015670c(1,"MMKV_IO.cpp","filterExpiredKeys",0x719,
                   "filtering expired keys inside [%s] now: %u, m_expiredInSeconds: %u",lVar10,
                   uVar9 & 0xffffffff,*(undefined4 *)(param_1 + 0xec));
      lVar10 = *(long *)(*(long *)(param_1 + 0x90) + 0x30) + 4;
      if (*(long *)(param_1 + 0xc0) == 0) {
        plVar14 = *(long **)(*(long *)(param_1 + 0x78) + 0x10);
        if (plVar14 != (long *)0x0) {
          lVar11 = 0;
LAB_0014dee8:
          do {
            if (*(uint *)((long)plVar14 + 0x2c) < 4) {
              lVar12 = (long)plVar14 + 0x11;
              if ((*(byte *)(plVar14 + 2) & 1) != 0) {
                lVar12 = plVar14[4];
              }
                    /* try { // try from 0014dec8 to 0014dedf has its CatchHandler @ 0014e0dc */
              FUN_0015670c(2,"MMKV_IO.cpp","filterExpiredKeys",0x747,
                           "key [%s] has invalid value size %u",lVar12);
            }
            else {
              iVar3 = *(int *)(lVar10 + (ulong)*(uint *)(plVar14 + 6) +
                               (ulong)*(ushort *)(plVar14 + 5) +
                              (ulong)(*(uint *)((long)plVar14 + 0x2c) - 4));
              if (iVar3 - 1U < (uint)uVar9) {
                if ((*(byte *)(plVar14 + 2) & 1) == 0) {
                  lStack_b8 = plVar14[3];
                  local_c0 = plVar14[2];
                  local_b0 = (void *)plVar14[4];
                }
                else {
                    /* try { // try from 0014df38 to 0014df3f has its CatchHandler @ 0014e090 */
                  FUN_00148834(&local_c0,plVar14[4],plVar14[3]);
                }
                plVar13 = (long *)*plVar14;
                FUN_00149bdc(local_80,*(undefined8 *)(param_1 + 0x78),plVar14);
                pvVar2 = local_80[0];
                local_80[0] = (void *)0x0;
                if (pvVar2 != (void *)0x0) {
                  if ((local_70 != '\0') && ((*(byte *)((long)pvVar2 + 0x10) & 1) != 0)) {
                    operator_delete(*(void **)((long)pvVar2 + 0x20));
                  }
                  operator_delete(pvVar2);
                }
                pvVar2 = (void *)((ulong)&local_c0 | 1);
                if ((local_c0 & 1) != 0) {
                  pvVar2 = local_b0;
                }
                    /* try { // try from 0014df98 to 0014dfb7 has its CatchHandler @ 0014e09c */
                FUN_0015670c(1,"MMKV_IO.cpp","filterExpiredKeys",0x756,
                             "deleting expired key [%s], due date %u",pvVar2,iVar3);
                if ((local_c0 & 1) != 0) {
                  operator_delete(local_b0);
                }
                lVar11 = lVar11 + 1;
                plVar14 = plVar13;
                if (plVar13 == (long *)0x0) break;
                goto LAB_0014dee8;
              }
            }
            plVar14 = (long *)*plVar14;
          } while (plVar14 != (long *)0x0);
          goto LAB_0014dfdc;
        }
        lVar11 = 0;
      }
      else {
        plVar14 = *(long **)(*(long *)(param_1 + 0x80) + 0x10);
        if (plVar14 == (long *)0x0) {
          lVar11 = 0;
        }
        else {
          lVar11 = 0;
LAB_0014dd00:
          do {
                    /* try { // try from 0014dd00 to 0014dd4b has its CatchHandler @ 0014e0e4 */
            uVar7 = FUN_001587a8(plVar14 + 5);
            if (uVar7 < 4) {
              bVar4 = *(byte *)(plVar14 + 2);
              lVar15 = plVar14[4];
              uVar8 = FUN_001587a8(plVar14 + 5);
              lVar12 = (long)plVar14 + 0x11;
              if ((bVar4 & 1) != 0) {
                lVar12 = lVar15;
              }
              FUN_0015670c(2,"MMKV_IO.cpp","filterExpiredKeys",0x726,
                           "key [%s] has invalid value size %u",lVar12,uVar8);
              plVar14 = (long *)*plVar14;
            }
            else {
                    /* try { // try from 0014dd5c to 0014dd6b has its CatchHandler @ 0014e0e0 */
              FUN_001587e0(&local_9c,plVar14 + 5,lVar10,*(undefined8 *)(param_1 + 0xc0));
              uVar1 = (ulong)local_9b;
              uVar6 = (ulong)&local_9c | 2;
              if (local_9c != '\0') {
                uVar1 = local_9a;
                uVar6 = local_92;
              }
              iVar3 = *(int *)(uVar6 + uVar1 + -4);
              if ((uint)uVar9 <= iVar3 - 1U) {
                plVar14 = (long *)*plVar14;
                FUN_0015c2d8(&local_9c);
                if (plVar14 == (long *)0x0) break;
                goto LAB_0014dd00;
              }
              if ((*(byte *)(plVar14 + 2) & 1) == 0) {
                lStack_b8 = plVar14[3];
                local_c0 = plVar14[2];
                local_b0 = (void *)plVar14[4];
              }
              else {
                    /* try { // try from 0014ddbc to 0014ddc3 has its CatchHandler @ 0014e094 */
                FUN_00148834(&local_c0,plVar14[4],plVar14[3]);
              }
              lVar12 = *plVar14;
              FUN_00149854(local_80,*(undefined8 *)(param_1 + 0x80),plVar14);
              pvVar2 = local_80[0];
              local_80[0] = (void *)0x0;
              if (pvVar2 != (void *)0x0) {
                if ((local_70 != '\0') &&
                   (FUN_0015878c((long)pvVar2 + 0x28), (*(byte *)((long)pvVar2 + 0x10) & 1) != 0)) {
                  operator_delete(*(void **)((long)pvVar2 + 0x20));
                }
                operator_delete(pvVar2);
              }
              pvVar2 = (void *)((ulong)&local_c0 | 1);
              if ((local_c0 & 1) != 0) {
                pvVar2 = local_b0;
              }
                    /* try { // try from 0014de20 to 0014de3f has its CatchHandler @ 0014e0bc */
              FUN_0015670c(1,"MMKV_IO.cpp","filterExpiredKeys",0x736,
                           "deleting expired key [%s], due date %u",pvVar2,iVar3);
              if ((local_c0 & 1) != 0) {
                operator_delete(local_b0);
              }
              lVar11 = lVar11 + 1;
              FUN_0015c2d8(&local_9c);
              plVar14 = (long *)lVar12;
            }
          } while (plVar14 != (long *)0x0);
LAB_0014dfdc:
          if (lVar11 != 0) {
            lVar10 = param_1 + 0x31;
            if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
              lVar10 = *(long *)(param_1 + 0x40);
            }
                    /* try { // try from 0014dff8 to 0014e01f has its CatchHandler @ 0014e088 */
            FUN_0015670c(1,"MMKV_IO.cpp","filterExpiredKeys",0x75f,
                         "deleted %zu expired keys inside [%s]",lVar11,lVar10);
          }
        }
      }
      if ((local_88 != (undefined8 *)0x0) && (*(char *)((long)local_88 + 0xc) != '\0')) {
                    /* try { // try from 0014e040 to 0014e043 has its CatchHandler @ 0014e08c */
        FUN_0015c6ec(*local_88,*(undefined4 *)(local_88 + 1));
      }
      goto LAB_0014e044;
    }
  }
  lVar11 = 0;
LAB_0014e044:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar11;
}

