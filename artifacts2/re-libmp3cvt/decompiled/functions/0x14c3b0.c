// rea decompile_all
// name: FUN_0014c3b0
// address: 0x14c3b0
// body: available
// range: 0x14c3b0-0x14c7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14c7f4 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014c3b0(char *param_1,ulong *param_2,short *param_3,ulong param_4,char *param_5,
                 ulong param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  long lVar7;
  undefined1 uVar8;
  char cVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  void *pvVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  char *pcVar17;
  uint uVar18;
  undefined1 auStack_b8 [22];
  char local_a2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  uVar11 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  if (((param_1 == (char *)0x0) || (param_2 == (ulong *)0x0)) || (param_3 == (short *)0x0))
  goto LAB_0014c55c;
  uVar6 = *(ushort *)(param_1 + 10);
  uVar16 = (ulong)uVar6;
  param_2[0xc] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_1[0xd70] = '\0';
  param_1[0xd71] = '\0';
  param_1[0xd72] = '\0';
  param_1[0xd73] = '\0';
  param_1[0xd74] = '\0';
  param_1[0xd75] = '\0';
  param_1[0xd76] = '\0';
  param_1[0xd77] = '\0';
  param_1[0xd68] = '\0';
  param_1[0xd69] = '\0';
  param_1[0xd6a] = '\0';
  param_1[0xd6b] = '\0';
  param_1[0xd6c] = '\0';
  param_1[0xd6d] = '\0';
  param_1[0xd6e] = '\0';
  param_1[0xd6f] = '\0';
  param_1[0xd80] = '\0';
  param_1[0xd81] = '\0';
  param_1[0xd82] = '\0';
  param_1[0xd83] = '\0';
  param_1[0xd84] = '\0';
  param_1[0xd85] = '\0';
  param_1[0xd86] = '\0';
  param_1[0xd87] = '\0';
  param_1[0xd78] = '\0';
  param_1[0xd79] = '\0';
  param_1[0xd7a] = '\0';
  param_1[0xd7b] = '\0';
  param_1[0xd7c] = '\0';
  param_1[0xd7d] = '\0';
  param_1[0xd7e] = '\0';
  param_1[0xd7f] = '\0';
  param_1[0xd90] = '\0';
  param_1[0xd91] = '\0';
  param_1[0xd92] = '\0';
  param_1[0xd93] = '\0';
  param_1[0xd94] = '\0';
  param_1[0xd95] = '\0';
  param_1[0xd96] = '\0';
  param_1[0xd97] = '\0';
  param_1[0xd88] = '\0';
  param_1[0xd89] = '\0';
  param_1[0xd8a] = '\0';
  param_1[0xd8b] = '\0';
  param_1[0xd8c] = '\0';
  param_1[0xd8d] = '\0';
  param_1[0xd8e] = '\0';
  param_1[0xd8f] = '\0';
  param_1[0xda0] = '\0';
  param_1[0xda1] = '\0';
  param_1[0xda2] = '\0';
  param_1[0xda3] = '\0';
  param_1[0xda4] = '\0';
  param_1[0xda5] = '\0';
  param_1[0xda6] = '\0';
  param_1[0xda7] = '\0';
  param_1[0xd98] = '\0';
  param_1[0xd99] = '\0';
  param_1[0xd9a] = '\0';
  param_1[0xd9b] = '\0';
  param_1[0xd9c] = '\0';
  param_1[0xd9d] = '\0';
  param_1[0xd9e] = '\0';
  param_1[0xd9f] = '\0';
  if ((0x7f < param_4) && (*param_3 == 0x4154 && (char)param_3[1] == 'G')) {
    uVar11 = 0;
    *param_2 = 0x80;
    goto LAB_0014c55c;
  }
  faad_initbits(&local_a0,param_3,param_4 & 0xffffffff);
  if (*param_1 == '\0') {
LAB_0014c484:
    raw_data_block(param_1,param_2,&local_a0,param_1 + 0xb51,*(undefined8 *)(param_1 + 0x150));
    if (*(char *)((long)param_2 + 0x11) == '\0') {
      bVar4 = param_1[0x18];
      uVar18 = (uint)bVar4;
      if ((byte)(bVar4 + 0xbf) < 0xc0) {
        uVar8 = 0xc;
      }
      else {
        iVar10 = faad_get_processed_bits(&local_a0);
        *param_2 = (ulong)(iVar10 + 7U >> 3);
        if (local_90._4_1_ == '\0') {
          faad_endbits(&local_a0);
          if (((*param_1 == '\0') && (param_1[1] == '\0')) &&
             (((byte)(bVar4 - 7) < 2 || (param_1[5] == '\0')))) {
            bVar1 = 7;
            if (bVar4 != 8) {
              bVar1 = bVar4;
            }
            bVar2 = 0;
            if (bVar4 != 7) {
              bVar2 = bVar1;
            }
            param_1[5] = bVar2;
          }
          if (((byte)(bVar4 - 5) < 2) && (param_1[0xdb9] != '\0')) {
            uVar18 = 2;
            param_1[0x14] = '\x01';
          }
          uVar3 = 2;
          if (uVar18 != 1) {
            uVar3 = uVar18;
          }
          param_1[0x15] = uVar18 == 1;
          FUN_0014c814(param_1,param_2);
          cVar9 = param_1[3];
          *(char *)(param_2 + 2) = (char)uVar3;
          param_2[1] = uVar16 * uVar3;
          uVar12 = get_sample_rate(cVar9);
          cVar9 = param_1[1];
          cVar5 = param_1[4];
          param_2[3] = uVar12 & 0xffffffff;
          uVar8 = cVar9 != '\0';
          *(char *)((long)param_2 + 0x21) = cVar5;
          *(undefined1 *)(param_2 + 4) = 0;
          *(undefined1 *)((long)param_2 + 0x22) = uVar8;
          if (*param_1 != '\0') {
            uVar8 = 2;
          }
          *(undefined1 *)((long)param_2 + 0x22) = uVar8;
          pcVar17 = param_1 + 0x80;
          pvVar13 = *(void **)pcVar17;
          *(char *)((long)param_2 + 0x67) = param_1[0x740];
          if ((pvVar13 == (void *)0x0) || ((byte)param_1[0x7a] != uVar3)) {
            uVar18 = (uint)(byte)mes[(ulong)(byte)param_1[0xdb8] + 0x20];
            if (((param_1[0x558] == '\x01') && (param_1[0x55a] == '\0')) ||
               (param_1[0x559] == '\x01')) {
              uVar18 = uVar18 << 1;
            }
            iVar10 = (int)(uVar16 * uVar3);
            if (param_6 == 0) {
              if (pvVar13 != (void *)0x0) {
                faad_free(pvVar13);
              }
              pcVar17[0] = '\0';
              pcVar17[1] = '\0';
              pcVar17[2] = '\0';
              pcVar17[3] = '\0';
              pcVar17[4] = '\0';
              pcVar17[5] = '\0';
              pcVar17[6] = '\0';
              pcVar17[7] = '\0';
              pvVar13 = faad_malloc((ulong)(iVar10 * (uVar18 & 0xff)));
              *(void **)pcVar17 = pvVar13;
            }
            else if (param_6 < iVar10 * (uVar18 & 0xff)) {
              uVar11 = 0;
              *(undefined1 *)((long)param_2 + 0x11) = 0x1b;
              goto LAB_0014c55c;
            }
            param_1[0x7a] = (char)uVar3;
          }
          cVar9 = param_1[0x558];
          if (param_6 != 0) {
            pcVar17 = param_5;
          }
          uVar11 = *(undefined8 *)pcVar17;
          if ((cVar9 == '\x01') || (param_1[0x559] == '\x01')) {
            cVar5 = param_1[0x55a];
            if (cVar5 == '\0') {
              uVar16 = (ulong)uVar6 << 1;
              param_2[1] = param_2[1] << 1;
              param_2[3] = param_2[3] << 1;
            }
            uVar12 = (ulong)(byte)param_1[0x19];
            if (uVar12 != 0) {
              plVar14 = (long *)(param_1 + 0x590);
              do {
                if (*plVar14 == 0) {
                  uVar8 = 0x19;
                  goto LAB_0014c4f0;
                }
                uVar12 = uVar12 - 1;
                plVar14 = plVar14 + 1;
              } while (uVar12 != 0);
            }
            if (cVar9 == '\x01') {
              *(undefined1 *)((long)param_2 + 0x21) = 5;
              uVar8 = 1;
            }
            else {
              uVar8 = 3;
            }
            if (cVar5 != '\0') {
              uVar8 = 2;
            }
            *(undefined1 *)(param_2 + 4) = uVar8;
          }
          uVar11 = output_to_PCM(param_1,param_1 + 0x158,uVar11,uVar3,uVar16,param_1[0xdb8]);
          param_1[0xc] = '\0';
          uVar18 = *(int *)(param_1 + 0x10) + 1;
          *(uint *)(param_1 + 0x10) = uVar18;
          if (param_1[4] == '\x17') {
            if (uVar18 != 0) goto LAB_0014c55c;
          }
          else if (1 < uVar18) goto LAB_0014c55c;
          param_2[1] = 0;
          goto LAB_0014c55c;
        }
        uVar8 = 0xe;
      }
LAB_0014c4f0:
      *(undefined1 *)((long)param_2 + 0x11) = uVar8;
    }
  }
  else {
    local_a2 = param_1[0xdba];
    cVar9 = adts_frame(auStack_b8,&local_a0);
    *(char *)((long)param_2 + 0x11) = cVar9;
    if (cVar9 == '\0') goto LAB_0014c484;
  }
  lVar15 = 0;
  do {
    if (*(void **)(param_1 + lVar15 + 0x358) != (void *)0x0) {
      memset(*(void **)(param_1 + lVar15 + 0x358),0,(ulong)*(ushort *)(param_1 + 10) << 2);
    }
    lVar15 = lVar15 + 8;
  } while (lVar15 != 0x200);
  lVar15 = 0;
  do {
    if (*(long *)(param_1 + lVar15 + 0x590) != 0) {
      sbrReset();
    }
    lVar15 = lVar15 + 8;
  } while (lVar15 != 0x180);
  faad_endbits(&local_a0);
  uVar11 = 0;
LAB_0014c55c:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar11);
  }
  return;
}

