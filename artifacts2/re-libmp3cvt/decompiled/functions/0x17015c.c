// rea decompile_all
// name: mp4ff_parse_metadata
// address: 0x17015c
// body: available
// range: 0x17015c-0x17061b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x170618 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mp4ff_parse_metadata(long param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  long lVar4;
  bool bVar5;
  ushort uVar6;
  undefined2 uVar7;
  short sVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  char *__ptr;
  ulong uVar18;
  int local_b0;
  void *local_a8;
  byte local_98 [4];
  byte local_94 [4];
  byte local_90 [4];
  char local_8c [4];
  undefined1 auStack_88 [32];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_98[0] = 0;
  if (param_2 != 0) {
    uVar18 = 0;
    do {
      lVar9 = mp4ff_atom_read_header(param_1,local_94,local_98,0);
      if (lVar9 == 0) break;
      local_90[0] = 0;
      iVar14 = (int)lVar9 - (uint)local_98[0];
      if (iVar14 != 0) {
        uVar15 = (uint)local_94[0];
        local_b0 = 0;
        bVar1 = local_94[0] & 0xfe;
        uVar17 = 0;
        bVar5 = false;
        pcVar2 = "track";
        if (uVar15 != 0x11) {
          pcVar2 = "disc";
        }
        __ptr = (char *)0x0;
        pcVar3 = "totaltracks";
        if (uVar15 != 0x11) {
          pcVar3 = "totaldiscs";
        }
        local_a8 = (void *)0x0;
        do {
          lVar10 = mp4ff_atom_read_header(param_1,local_8c,local_90,0);
          lVar11 = mp4ff_position(param_1);
          if (!bVar5) {
            uVar16 = (ulong)local_90[0];
            if (local_8c[0] == -0x6b) {
              mp4ff_read_char(param_1);
              mp4ff_read_int24(param_1);
              if (__ptr != (char *)0x0) {
                free(__ptr);
              }
              __ptr = (char *)mp4ff_read_string(param_1,((int)lVar10 - (uint)local_90[0]) + -4);
LAB_0017026c:
              bVar5 = false;
            }
            else {
              if (local_8c[0] != -0x6a) goto LAB_0017026c;
              mp4ff_read_char(param_1);
              mp4ff_read_int24(param_1);
              mp4ff_read_int32(param_1);
              if (bVar1 != 0x14) {
                if (uVar15 - 0x11 < 2) {
                  if (0xd < lVar10 - (ulong)local_90[0]) {
                    mp4ff_read_int16(param_1);
                    uVar7 = mp4ff_read_int16(param_1);
                    sVar8 = mp4ff_read_int16(param_1);
                    FUN_00170e30(auStack_88,0x20,&DAT_0011cf1f,uVar7);
                    FUN_0016ff30(param_1 + 200,pcVar2,auStack_88,0);
                    if (sVar8 != 0) {
                      FUN_00170e30(auStack_88,0x20,&DAT_0011cf1f,sVar8);
                      FUN_0016ff30(param_1 + 200,pcVar3,auStack_88,0);
                    }
                    bVar5 = true;
                    goto LAB_00170270;
                  }
                }
                else {
                  if (local_a8 != (void *)0x0) {
                    free(local_a8);
                  }
                  local_b0 = ((int)lVar10 - (uint)local_90[0]) + -8;
                  local_a8 = (void *)mp4ff_read_string(param_1);
                }
                goto LAB_0017026c;
              }
              if (lVar10 - (ulong)local_90[0] < 10) goto LAB_0017026c;
              uVar6 = mp4ff_read_int16(param_1);
              if (uVar15 == 0x15) {
                FUN_00170e30(auStack_88,0x10,"%.5u BPM",uVar6);
                puVar13 = auStack_88;
                pcVar12 = "tempo";
LAB_00170460:
                FUN_0016ff30(param_1 + 200,pcVar12,puVar13,0);
              }
              else if (uVar6 - 1 < 0x94) {
                puVar13 = (&PTR_s_Blues_001a7208)[uVar6 - 1];
                pcVar12 = "genre";
                goto LAB_00170460;
              }
              bVar5 = true;
            }
LAB_00170270:
            mp4ff_set_position(param_1,(lVar11 + lVar10) - uVar16);
            uVar17 = lVar10 + uVar17;
          }
        } while (uVar17 < (ulong)(long)iVar14);
        if (local_a8 != (void *)0x0) {
          if (!bVar5) {
            if (__ptr == (char *)0x0) {
              lVar10 = 1;
              switch(uVar15) {
              case 9:
                break;
              case 10:
                lVar10 = 2;
                break;
              case 0xb:
                lVar10 = 3;
                break;
              case 0xc:
                lVar10 = 4;
                break;
              case 0xd:
                lVar10 = 5;
                break;
              case 0xe:
                lVar10 = 6;
                break;
              case 0xf:
                lVar10 = 7;
                break;
              case 0x10:
                lVar10 = 8;
                break;
              case 0x11:
                lVar10 = 9;
                break;
              case 0x12:
                lVar10 = 10;
                break;
              case 0x13:
                lVar10 = 0xb;
                break;
              case 0x14:
                lVar10 = 0xc;
                break;
              case 0x15:
                lVar10 = 0xd;
                break;
              case 0x16:
                lVar10 = 0xe;
                break;
              default:
                lVar10 = 0;
                break;
              case 0x9d:
                lVar10 = 0xf;
                break;
              case 0x9e:
                lVar10 = 0x10;
                break;
              case 0x9f:
                lVar10 = 0x11;
                break;
              case 0xa0:
                lVar10 = 0x12;
                break;
              case 0xa1:
                lVar10 = 0x13;
                break;
              case 0xa2:
                lVar10 = 0x14;
                break;
              case 0xa3:
                lVar10 = 0x15;
                break;
              case 0xa4:
                lVar10 = 0x16;
                break;
              case 0xa5:
                lVar10 = 0x17;
                break;
              case 0xa6:
                lVar10 = 0x18;
                break;
              case 0xa7:
                lVar10 = 0x19;
                break;
              case 0xa8:
                lVar10 = 0x1a;
                break;
              case 0xa9:
                lVar10 = 0x1b;
                break;
              case 0xaa:
                lVar10 = 0x1c;
                break;
              case 0xab:
                lVar10 = 0x1d;
                break;
              case 0xac:
                lVar10 = 0x1e;
              }
              __ptr = strdup((char *)((long)&DAT_00137014 + (long)(int)(&DAT_00137014)[lVar10]));
              if (__ptr == (char *)0x0) goto LAB_001705d4;
            }
            FUN_0016ff30(param_1 + 200,__ptr,local_a8,local_b0);
          }
LAB_001705d4:
          free(local_a8);
        }
        if (__ptr != (char *)0x0) {
          free(__ptr);
        }
      }
      uVar18 = lVar9 + uVar18;
    } while (uVar18 < (ulong)(long)param_2);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

