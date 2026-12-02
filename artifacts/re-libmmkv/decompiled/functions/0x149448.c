// rea decompile_all
// name: FUN_00149448
// address: 0x149448
// body: available
// range: 0x149448-0x1495fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1495f8 to 0x18b9c0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00149448(long *param_1,undefined8 *param_2)

{
  size_t sVar1;
  void *pvVar2;
  void *__s2;
  size_t __n;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 uStack_59;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
                    /* try { // try from 00149480 to 00149487 has its CatchHandler @ 001495fc */
  uVar7 = FUN_00148d10(&uStack_59,*param_2,param_2[1]);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar7;
    }
    else {
      uVar10 = uVar7;
      if (uVar11 <= uVar7) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar7 / uVar11;
        }
        uVar10 = uVar7 - uVar10 * uVar11;
      }
    }
    plVar9 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar9 != (long *)0x0) {
      plVar9 = (long *)*plVar9;
      if (plVar9 != (long *)0x0) {
        __s2 = (void *)*param_2;
        __n = param_2[1];
        if (uVar8 < 2) {
          do {
            if (plVar9[1] == uVar7) {
              bVar3 = *(byte *)(plVar9 + 2);
              sVar1 = (ulong)(bVar3 >> 1);
              if ((bVar3 & 1) != 0) {
                sVar1 = plVar9[3];
              }
              if (sVar1 == __n) {
                pvVar2 = (void *)((long)plVar9 + 0x11);
                if ((bVar3 & 1) != 0) {
                  pvVar2 = (void *)plVar9[4];
                }
                iVar6 = memcmp(pvVar2,__s2,__n);
                if (iVar6 == 0) break;
              }
            }
            else if ((plVar9[1] & uVar11 - 1) != uVar10) goto LAB_001495c4;
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
        }
        else {
          do {
            uVar8 = plVar9[1];
            if (uVar8 == uVar7) {
              bVar3 = *(byte *)(plVar9 + 2);
              sVar1 = (ulong)(bVar3 >> 1);
              if ((bVar3 & 1) != 0) {
                sVar1 = plVar9[3];
              }
              if (sVar1 == __n) {
                pvVar2 = (void *)((long)plVar9 + 0x11);
                if ((bVar3 & 1) != 0) {
                  pvVar2 = (void *)plVar9[4];
                }
                iVar6 = memcmp(pvVar2,__s2,__n);
                if (iVar6 == 0) break;
              }
            }
            else {
              if (uVar11 <= uVar8) {
                uVar4 = 0;
                if (uVar11 != 0) {
                  uVar4 = uVar8 / uVar11;
                }
                uVar8 = uVar8 - uVar4 * uVar11;
              }
              if (uVar8 != uVar10) goto LAB_001495c4;
            }
            plVar9 = (long *)*plVar9;
          } while (plVar9 != (long *)0x0);
        }
      }
      goto LAB_001495c8;
    }
  }
LAB_001495c4:
  plVar9 = (long *)0x0;
LAB_001495c8:
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar9;
}

