// rea decompile_all
// name: mp4ff_atom_read
// address: 0x173c28
// body: available
// range: 0x173c28-0x174953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x174950 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mp4ff_atom_read(long param_1,int param_2,byte param_3,ulong param_4)

{
  long lVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  void *pvVar12;
  void *pvVar13;
  ulong uVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  char local_78 [2];
  undefined1 uStack_76;
  undefined1 uStack_75;
  char local_74 [4];
  byte local_70 [4];
  char local_6c [4];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar9 = mp4ff_position();
  if (param_3 < 0x8f) {
    if (0x8a < param_3) {
      if (param_3 == 0x8b) {
        lVar10 = *(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8);
        if (*(int *)(lVar10 + 0x28) == 0) {
          mp4ff_read_char(param_1);
          mp4ff_read_int24(param_1);
          uVar14 = mp4ff_read_int32(param_1);
          uVar18 = -(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2;
          *(int *)(lVar10 + 0x28) = (int)uVar14;
          pvVar12 = malloc(uVar18);
          *(void **)(lVar10 + 0x30) = pvVar12;
          pvVar13 = malloc(uVar18);
          *(void **)(lVar10 + 0x38) = pvVar13;
          if ((pvVar12 == (void *)0x0) || (pvVar13 == (void *)0x0)) {
            if (pvVar12 != (void *)0x0) {
              free(pvVar12);
              *(undefined8 *)(lVar10 + 0x30) = 0;
            }
            if (pvVar13 != (void *)0x0) {
              free(pvVar13);
              *(undefined8 *)(lVar10 + 0x38) = 0;
            }
            *(undefined4 *)(lVar10 + 0x28) = 0;
          }
          else if (0 < *(int *)(*(long *)(*(long *)(param_1 + 0xb0) +
                                          (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x28)) {
            lVar11 = 0;
            do {
              uVar6 = mp4ff_read_int32(param_1);
              lVar16 = lVar11 * 4;
              *(undefined4 *)(*(long *)(lVar10 + 0x30) + lVar16) = uVar6;
              uVar6 = mp4ff_read_int32(param_1);
              lVar11 = lVar11 + 1;
              *(undefined4 *)(*(long *)(lVar10 + 0x38) + lVar16) = uVar6;
            } while (lVar11 < *(int *)(*(long *)(*(long *)(param_1 + 0xb0) +
                                                 (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x28));
          }
        }
      }
      else if (param_3 == 0x8c) {
        mp4ff_read_char(param_1);
        mp4ff_read_int24(param_1);
        uVar6 = mp4ff_read_int32(param_1);
        *(undefined4 *)
         (*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x18) =
             uVar6;
        uVar14 = mp4ff_read_int32(param_1);
        lVar10 = *(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8;
        lVar11 = *(long *)(lVar10 + -8);
        *(int *)(lVar11 + 0x1c) = (int)uVar14;
        if (*(int *)(lVar11 + 0x18) == 0) {
          pvVar12 = malloc(-(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2);
          *(void **)(lVar11 + 0x20) = pvVar12;
          if (0 < *(int *)(*(long *)(lVar10 + -8) + 0x1c)) {
            lVar10 = 0;
            do {
              uVar6 = mp4ff_read_int32(param_1);
              lVar11 = *(long *)(param_1 + 0xb0);
              *(undefined4 *)
               (*(long *)(*(long *)(lVar11 + (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x20) +
               lVar10 * 4) = uVar6;
              lVar10 = lVar10 + 1;
            } while (lVar10 < *(int *)(*(long *)(lVar11 + (long)*(int *)(param_1 + 0xa8) * 8 + -8) +
                                      0x1c));
          }
        }
      }
      else if (param_3 == 0x8e) {
        mp4ff_read_char(param_1);
        mp4ff_read_int24(param_1);
        uVar14 = mp4ff_read_int32(param_1);
        lVar10 = *(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8;
        lVar11 = *(long *)(lVar10 + -8);
        *(int *)(lVar11 + 0x60) = (int)uVar14;
        pvVar12 = malloc(-(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2);
        *(void **)(lVar11 + 0x68) = pvVar12;
        if (0 < *(int *)(*(long *)(lVar10 + -8) + 0x60)) {
          lVar10 = 0;
          do {
            uVar6 = mp4ff_read_int32(param_1);
            lVar11 = *(long *)(param_1 + 0xb0);
            *(undefined4 *)
             (*(long *)(*(long *)(lVar11 + (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x68) +
             lVar10 * 4) = uVar6;
            lVar10 = lVar10 + 1;
          } while (lVar10 < *(int *)(*(long *)(lVar11 + (long)*(int *)(param_1 + 0xa8) * 8 + -8) +
                                    0x60));
        }
      }
      goto LAB_001748b4;
    }
    if (param_3 != 0x83) {
      if (param_3 == 0x86) {
        iVar4 = mp4ff_read_int32(param_1);
        if (iVar4 == 1) {
          mp4ff_read_int64(param_1);
          mp4ff_read_int64(param_1);
          uVar6 = mp4ff_read_int32(param_1);
          *(undefined4 *)
           (*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x9c) =
               uVar6;
          uVar14 = mp4ff_read_int64(param_1);
        }
        else {
          mp4ff_read_int32(param_1);
          mp4ff_read_int32(param_1);
          uVar6 = mp4ff_read_int32(param_1);
          *(undefined4 *)
           (*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x9c) =
               uVar6;
          uVar5 = mp4ff_read_int32(param_1);
          uVar14 = (ulong)uVar5;
          if (uVar5 == 0xffffffff) {
            uVar14 = 0xffffffffffffffff;
          }
        }
        *(ulong *)(*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8) +
                  0xa0) = uVar14;
        mp4ff_read_int16(param_1);
        mp4ff_read_int16(param_1);
      }
      else if (param_3 == 0x8a) {
        mp4ff_read_char(param_1);
        mp4ff_read_int24(param_1);
        iVar4 = mp4ff_read_int32(param_1);
        *(int *)(*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8) +
                0x14) = iVar4;
        if (0 < iVar4) {
          iVar4 = 0;
          do {
            lVar10 = mp4ff_position(param_1);
            local_78[0] = '\0';
            lVar11 = mp4ff_atom_read_header(param_1,local_78,&uStack_76,0);
            puVar15 = *(undefined4 **)
                       (*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8);
            if (local_78[0] == -0x6e) {
              *puVar15 = 3;
            }
            else if (local_78[0] == -0x6f) {
              *puVar15 = 2;
            }
            else if (local_78[0] == -0x70) {
              *puVar15 = 1;
              local_74[0] = '\0';
              mp4ff_read_char(param_1);
              mp4ff_read_char(param_1);
              mp4ff_read_char(param_1);
              mp4ff_read_char(param_1);
              mp4ff_read_char(param_1);
              mp4ff_read_char(param_1);
              mp4ff_read_int16(param_1);
              mp4ff_read_int32(param_1);
              mp4ff_read_int32(param_1);
              uVar5 = mp4ff_read_int16(param_1);
              *(uint *)(*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 +
                                 -8) + 4) = uVar5 & 0xffff;
              uVar5 = mp4ff_read_int16(param_1);
              *(uint *)(*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 +
                                 -8) + 8) = uVar5 & 0xffff;
              mp4ff_read_int16(param_1);
              mp4ff_read_int16(param_1);
              uVar3 = mp4ff_read_int16(param_1);
              *(undefined2 *)
               (*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0xc
               ) = uVar3;
              mp4ff_read_int16(param_1);
              mp4ff_atom_read_header(param_1,local_74,&uStack_75,0);
              if (local_74[0] == -0x6d) {
                mp4ff_read_char(param_1);
                mp4ff_read_int24(param_1);
                cVar2 = mp4ff_read_char(param_1);
                if (cVar2 == '\x03') {
                  uVar5 = mp4ff_read_mp4_descr_length();
                  if (uVar5 < 0x14) goto LAB_00173dc8;
                  mp4ff_read_int24(param_1);
                }
                else {
                  mp4ff_read_int16(param_1);
                }
                cVar2 = mp4ff_read_char(param_1);
                if ((cVar2 == '\x04') && (uVar5 = mp4ff_read_mp4_descr_length(param_1), 0xc < uVar5)
                   ) {
                  uVar5 = mp4ff_read_char(param_1);
                  *(uint *)(*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8
                                     + -8) + 0x10) = uVar5 & 0xff;
                  mp4ff_read_int32(param_1);
                  uVar6 = mp4ff_read_int32(param_1);
                  *(undefined4 *)
                   (*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8) +
                   0x94) = uVar6;
                  uVar6 = mp4ff_read_int32(param_1);
                  *(undefined4 *)
                   (*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 + -8) +
                   0x98) = uVar6;
                  cVar2 = mp4ff_read_char(param_1);
                  if (cVar2 == '\x05') {
                    iVar7 = mp4ff_read_mp4_descr_length(param_1);
                    lVar16 = *(long *)(param_1 + 0xb0);
                    lVar17 = (long)*(int *)(param_1 + 0xa8);
                    lVar19 = *(long *)(lVar16 + lVar17 * 8 + -8);
                    *(int *)(lVar19 + 0x90) = iVar7;
                    if (*(void **)(lVar19 + 0x88) != (void *)0x0) {
                      free(*(void **)(lVar19 + 0x88));
                      lVar16 = *(long *)(param_1 + 0xb0);
                      lVar17 = (long)*(int *)(param_1 + 0xa8);
                      lVar19 = *(long *)(lVar16 + lVar17 * 8 + -8);
                      iVar7 = *(int *)(lVar19 + 0x90);
                    }
                    pvVar12 = malloc((long)iVar7);
                    *(void **)(lVar19 + 0x88) = pvVar12;
                    lVar16 = *(long *)(lVar16 + lVar17 * 8 + -8);
                    if (*(long *)(lVar16 + 0x88) == 0) {
                      *(undefined4 *)(lVar16 + 0x90) = 0;
                    }
                    else {
                      mp4ff_read_data(param_1,*(long *)(lVar16 + 0x88),
                                      *(undefined4 *)(lVar16 + 0x90));
                    }
                  }
                }
              }
            }
            else {
              *puVar15 = 0;
            }
LAB_00173dc8:
            mp4ff_set_position(param_1,lVar11 + lVar10);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(*(long *)(*(long *)(param_1 + 0xb0) +
                                              (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x14));
        }
      }
      goto LAB_001748b4;
    }
    mp4ff_read_char(param_1);
    mp4ff_read_int24(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    uVar6 = mp4ff_read_int32(param_1);
    *(undefined4 *)(param_1 + 0xa0) = uVar6;
    uVar6 = mp4ff_read_int32(param_1);
    *(undefined4 *)(param_1 + 0xa4) = uVar6;
    mp4ff_read_int32(param_1);
    mp4ff_read_int16(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_char(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
    mp4ff_read_int32(param_1);
  }
  else {
    if (param_3 < 0xad) {
      if (param_3 == 0x8f) {
        mp4ff_read_char(param_1);
        mp4ff_read_int24(param_1);
        uVar14 = mp4ff_read_int32(param_1);
        lVar10 = *(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8;
        lVar11 = *(long *)(lVar10 + -8);
        *(int *)(lVar11 + 0x40) = (int)uVar14;
        pvVar12 = malloc(-(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2);
        *(void **)(lVar11 + 0x48) = pvVar12;
        lVar11 = *(long *)(lVar10 + -8);
        pvVar12 = malloc((long)*(int *)(lVar11 + 0x40) << 2);
        *(void **)(lVar11 + 0x50) = pvVar12;
        lVar11 = *(long *)(lVar10 + -8);
        pvVar12 = malloc((long)*(int *)(lVar11 + 0x40) << 2);
        *(void **)(lVar11 + 0x58) = pvVar12;
        if (0 < *(int *)(*(long *)(lVar10 + -8) + 0x40)) {
          lVar10 = 0;
          do {
            uVar6 = mp4ff_read_int32(param_1);
            lVar16 = lVar10 * 4;
            *(undefined4 *)
             (*(long *)(*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 +
                                 -8) + 0x48) + lVar16) = uVar6;
            uVar6 = mp4ff_read_int32(param_1);
            *(undefined4 *)
             (*(long *)(*(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 +
                                 -8) + 0x50) + lVar16) = uVar6;
            uVar6 = mp4ff_read_int32(param_1);
            lVar11 = *(long *)(param_1 + 0xb0);
            lVar10 = lVar10 + 1;
            *(undefined4 *)
             (*(long *)(*(long *)(lVar11 + (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x58) + lVar16
             ) = uVar6;
          } while (lVar10 < *(int *)(*(long *)(lVar11 + (long)*(int *)(param_1 + 0xa8) * 8 + -8) +
                                    0x40));
        }
      }
      else if (param_3 == 0x94) {
        local_70[0] = 0;
        mp4ff_read_char(param_1);
        mp4ff_read_int24(param_1);
        lVar10 = (long)param_2 + -4;
        if (lVar10 != 0) {
          uVar14 = 0;
          do {
            uVar18 = mp4ff_atom_read_header(param_1,local_6c,local_70,0);
            uVar20 = (ulong)local_70[0];
            if (uVar18 <= uVar20 + 4) break;
            if (local_6c[0] == '\b') {
              mp4ff_parse_metadata(param_1,(int)uVar18 - (int)(uVar20 + 4));
            }
            else {
              lVar11 = mp4ff_position(param_1);
              mp4ff_set_position(param_1,(uVar18 - uVar20) + lVar11);
            }
            uVar14 = uVar18 + uVar14;
          } while (uVar14 < lVar10 - uVar20);
        }
      }
      else if ((param_3 == 0x97) &&
              (lVar10 = *(long *)(*(long *)(param_1 + 0xb0) + (long)*(int *)(param_1 + 0xa8) * 8 +
                                 -8), *(int *)(lVar10 + 0x70) == 0)) {
        mp4ff_read_char(param_1);
        mp4ff_read_int24(param_1);
        uVar14 = mp4ff_read_int32(param_1);
        uVar18 = -(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffffff) << 2;
        *(int *)(lVar10 + 0x70) = (int)uVar14;
        pvVar12 = malloc(uVar18);
        *(void **)(lVar10 + 0x78) = pvVar12;
        pvVar13 = malloc(uVar18);
        *(void **)(lVar10 + 0x80) = pvVar13;
        if ((pvVar12 == (void *)0x0) || (pvVar13 == (void *)0x0)) {
          if (pvVar12 != (void *)0x0) {
            free(pvVar12);
            *(undefined8 *)(lVar10 + 0x78) = 0;
          }
          if (pvVar13 != (void *)0x0) {
            free(pvVar13);
            *(undefined8 *)(lVar10 + 0x80) = 0;
          }
          *(undefined4 *)(lVar10 + 0x70) = 0;
        }
        else if (0 < *(int *)(*(long *)(*(long *)(param_1 + 0xb0) +
                                        (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x70)) {
          lVar11 = 0;
          do {
            uVar6 = mp4ff_read_int32(param_1);
            lVar16 = lVar11 * 4;
            *(undefined4 *)(*(long *)(lVar10 + 0x78) + lVar16) = uVar6;
            uVar6 = mp4ff_read_int32(param_1);
            lVar11 = lVar11 + 1;
            *(undefined4 *)(*(long *)(lVar10 + 0x80) + lVar16) = uVar6;
          } while (lVar11 < *(int *)(*(long *)(*(long *)(param_1 + 0xb0) +
                                               (long)*(int *)(param_1 + 0xa8) * 8 + -8) + 0x70));
        }
      }
      goto LAB_001748b4;
    }
    if (param_3 == 0xad) {
      mp4ff_read_char(param_1);
      mp4ff_read_int24(param_1);
      uVar6 = mp4ff_read_int32(param_1);
      *(undefined4 *)
       (*(long *)(*(long *)(param_1 + 0xc0) + (long)*(int *)(param_1 + 0xb8) * 8 + -8) + 0x14) =
           uVar6;
      goto LAB_001748b4;
    }
    if (param_3 != 0xae) {
      if (param_3 == 0xaf) {
        mp4ff_read_char(param_1);
        uVar5 = mp4ff_read_int24(param_1);
        uVar8 = mp4ff_read_int32(param_1);
        *(uint *)(*(long *)(*(long *)(param_1 + 0xc0) + (long)*(int *)(param_1 + 0xb8) * 8 + -8) +
                 0x1c) = uVar8;
        uVar6 = mp4ff_read_int32(param_1);
        lVar10 = *(long *)(param_1 + 0xc0);
        lVar11 = (long)*(int *)(param_1 + 0xb8);
        lVar16 = *(long *)(lVar10 + lVar11 * 8 + -8);
        *(undefined4 *)(lVar16 + 0x20) = uVar6;
        if ((uVar5 >> 2 & 1) != 0) {
          mp4ff_read_int32(param_1);
          lVar10 = *(long *)(param_1 + 0xc0);
          lVar11 = (long)*(int *)(param_1 + 0xb8);
          lVar16 = *(long *)(lVar10 + lVar11 * 8 + -8);
        }
        uVar14 = -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2;
        pvVar12 = malloc(uVar14);
        *(void **)(lVar16 + 0x28) = pvVar12;
        memset(*(void **)(*(long *)(lVar10 + lVar11 * 8 + -8) + 0x28),0,uVar14);
        pvVar12 = malloc(uVar14);
        lVar10 = *(long *)(param_1 + 0xc0) + (long)*(int *)(param_1 + 0xb8) * 8;
        *(void **)(*(long *)(lVar10 + -8) + 0x30) = pvVar12;
        memset(*(void **)(*(long *)(lVar10 + -8) + 0x30),0,uVar14);
        lVar10 = *(long *)(param_1 + 0xc0);
        lVar11 = *(long *)(lVar10 + (long)*(int *)(param_1 + 0xb8) * 8 + -8);
        if (*(int *)(lVar11 + 0x1c) < 1) {
          iVar4 = 0;
        }
        else {
          iVar7 = 0;
          iVar4 = 0;
          do {
            if ((uVar5 >> 8 & 1) == 0) {
              *(undefined4 *)(*(long *)(lVar11 + 0x28) + (long)iVar4 * 4) =
                   *(undefined4 *)(lVar11 + 0x18);
            }
            else {
              uVar6 = mp4ff_read_int32(param_1);
              lVar10 = *(long *)(param_1 + 0xc0);
              *(undefined4 *)
               (*(long *)(*(long *)(lVar10 + (long)*(int *)(param_1 + 0xb8) * 8 + -8) + 0x28) +
               (long)iVar4 * 4) = uVar6;
            }
            lVar16 = (long)iVar4;
            lVar11 = *(long *)(lVar10 + (long)*(int *)(param_1 + 0xb8) * 8 + -8);
            if (0 < *(int *)(*(long *)(lVar11 + 0x28) + lVar16 * 4)) {
              if ((uVar5 >> 9 & 1) != 0) {
                uVar6 = mp4ff_read_int32(param_1);
                *(undefined4 *)
                 (*(long *)(*(long *)(*(long *)(param_1 + 0xc0) + (long)*(int *)(param_1 + 0xb8) * 8
                                     + -8) + 0x30) + lVar16 * 4) = uVar6;
              }
              if ((uVar5 >> 10 & 1) != 0) {
                mp4ff_read_int32(param_1);
              }
              if ((uVar5 >> 0xb & 1) != 0) {
                mp4ff_read_int32(param_1);
              }
              lVar10 = *(long *)(param_1 + 0xc0);
              lVar11 = *(long *)(lVar10 + (long)*(int *)(param_1 + 0xb8) * 8 + -8);
              if (0 < *(int *)(*(long *)(lVar11 + 0x30) + lVar16 * 4)) {
                iVar4 = iVar4 + 1;
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(lVar11 + 0x1c));
        }
        *(int *)(lVar11 + 0x1c) = iVar4;
      }
      goto LAB_001748b4;
    }
    mp4ff_read_char(param_1);
    uVar5 = mp4ff_read_int24(param_1);
    uVar6 = mp4ff_read_int32(param_1);
    *(undefined4 *)
     (*(long *)(*(long *)(param_1 + 0xc0) + (long)*(int *)(param_1 + 0xb8) * 8 + -8) + 0x10) = uVar6
    ;
    if ((uVar5 & 1) != 0) {
      mp4ff_read_int64(param_1);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      mp4ff_read_int32(param_1);
    }
    if ((uVar5 >> 3 & 1) != 0) {
      uVar6 = mp4ff_read_int32(param_1);
      *(undefined4 *)
       (*(long *)(*(long *)(param_1 + 0xc0) + (long)*(int *)(param_1 + 0xb8) * 8 + -8) + 0x18) =
           uVar6;
    }
    if ((uVar5 >> 4 & 1) != 0) {
      mp4ff_read_int32(param_1);
    }
    if ((uVar5 >> 5 & 1) == 0) goto LAB_001748b4;
  }
  mp4ff_read_int32(param_1);
LAB_001748b4:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  mp4ff_set_position(param_1,((long)param_2 - (param_4 & 0xff)) + lVar9);
  return 0;
}

