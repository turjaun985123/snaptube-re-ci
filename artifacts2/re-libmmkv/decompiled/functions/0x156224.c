// rea decompile_all
// name: FUN_00156224
// address: 0x156224
// body: available
// range: 0x156224-0x156533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00156224(long *param_1,ulong param_2,byte *param_3)

{
  size_t sVar1;
  size_t sVar2;
  byte *__s2;
  byte bVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar9 = param_1[1];
  if (uVar9 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar8 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar8 < 2) {
      uVar6 = uVar9 - 1 & param_2;
    }
    else {
      uVar6 = param_2;
      if (uVar9 <= param_2) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = param_2 / uVar9;
        }
        uVar6 = param_2 - uVar6 * uVar9;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar6 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      sVar2 = *(size_t *)(param_3 + 8);
      __s2 = *(byte **)(param_3 + 0x10);
      if ((*param_3 & 1) == 0) {
        __s2 = param_3 + 1;
        sVar2 = (ulong)(*param_3 >> 1);
      }
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == param_2) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == sVar2) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == __s2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],__s2,plVar7[3]);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else if ((plVar7[1] & uVar9 - 1) != uVar6) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == param_2) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == sVar2) {
              if ((bVar3 & 1) == 0) {
                if (bVar3 < 2) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == __s2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                iVar5 = memcmp((void *)plVar7[4],__s2,plVar7[3]);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar9 <= uVar8) {
              uVar4 = 0;
              if (uVar9 != 0) {
                uVar4 = uVar8 / uVar9;
              }
              uVar8 = uVar8 - uVar4 * uVar9;
            }
            if (uVar8 != uVar6) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  if ((uVar9 != 0) && ((float)(param_1[3] + 1) <= *(float *)(param_1 + 4) * (float)uVar9)) {
    return (long *)0x0;
  }
  uVar8 = 1;
  if (2 < uVar9) {
    uVar8 = (ulong)((uVar9 & uVar9 - 1) != 0);
  }
  uVar8 = uVar8 | uVar9 << 1;
  uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
  if (uVar8 <= uVar6) {
    uVar8 = uVar6;
  }
  if (uVar8 - 1 == 0) {
    uVar8 = 2;
  }
  else if ((uVar8 & uVar8 - 1) != 0) {
    uVar8 = std::__ndk1::__next_prime(uVar8);
    uVar9 = param_1[1];
  }
  if (uVar9 > uVar8 || uVar8 == uVar9) {
    if (uVar9 <= uVar8) {
      return (long *)0x0;
    }
    uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
    if ((uVar9 < 3) ||
       (uVar11 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar9 >> 0x10
                                                                                      )),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar9 >> 8)),POPCOUNT((char)uVar9)))))))),
       uVar10 = NEON_uaddlv(uVar11,1), 1 < (uint)CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10))) {
      uVar6 = std::__ndk1::__next_prime(uVar6);
      if (uVar8 <= uVar6) {
        uVar8 = uVar6;
      }
    }
    else {
      if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      if (uVar8 <= uVar6) {
        uVar8 = uVar6;
      }
    }
    if (uVar9 <= uVar8) {
      return (long *)0x0;
    }
  }
  FUN_00156534(param_1);
  return (long *)0x0;
}

