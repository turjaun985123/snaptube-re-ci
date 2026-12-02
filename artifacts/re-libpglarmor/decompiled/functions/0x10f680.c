// rea decompile_all
// name: FUN_0010f680
// address: 0x10f680
// body: available
// range: 0x10f680-0x10f8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f8f0 to 0x10f950 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010f680(long param_1,byte *param_2,long param_3)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  long lVar17;
  char cVar18;
  int iVar19;
  char *pcVar20;
  byte local_78 [16];
  long local_68;
  
  lVar17 = tpidr_el0;
  local_68 = *(long *)(lVar17 + 0x28);
  if (param_3 != 0) {
    pcVar2 = (char *)(param_1 + 0xbb);
    pcVar3 = (char *)(param_1 + 0xba);
    pcVar4 = (char *)(param_1 + 0xb0);
    pcVar5 = (char *)(param_1 + 0xb9);
    pcVar6 = (char *)(param_1 + 0xb8);
    pcVar7 = (char *)(param_1 + 0xbe);
    pcVar8 = (char *)(param_1 + 0xbd);
    pcVar9 = (char *)(param_1 + 0xb7);
    pcVar10 = (char *)(param_1 + 0xbc);
    pcVar11 = (char *)(param_1 + 0xb6);
    pcVar12 = (char *)(param_1 + 0xb5);
    pcVar13 = (char *)(param_1 + 0xb4);
    pcVar14 = (char *)(param_1 + 0xb3);
    pcVar15 = (char *)(param_1 + 0xb2);
    pcVar16 = (char *)(param_1 + 0xb1);
    iVar19 = 0x10;
    do {
      if (iVar19 == 0x10) {
        FUN_00103364(local_78,pcVar4,0x10);
        FUN_0010f0f4(local_78,param_1,1);
        cVar18 = *(char *)(param_1 + 0xbf);
        pcVar20 = (char *)(param_1 + 0xbf);
        if (cVar18 == -1) {
          cVar18 = *pcVar7;
          *(char *)(param_1 + 0xbf) = '\0';
          pcVar20 = pcVar7;
          if (cVar18 == -1) {
            cVar18 = *pcVar8;
            *pcVar7 = '\0';
            pcVar20 = pcVar8;
            if (cVar18 == -1) {
              cVar18 = *pcVar10;
              *pcVar8 = '\0';
              pcVar20 = pcVar10;
              if (cVar18 == -1) {
                *pcVar10 = '\0';
                cVar18 = *pcVar2;
                pcVar20 = pcVar2;
                if (cVar18 == -1) {
                  cVar18 = *pcVar3;
                  *pcVar2 = '\0';
                  pcVar20 = pcVar3;
                  if (cVar18 == -1) {
                    cVar18 = *pcVar5;
                    *pcVar3 = '\0';
                    pcVar20 = pcVar5;
                    if (cVar18 == -1) {
                      cVar18 = *pcVar6;
                      *pcVar5 = '\0';
                      pcVar20 = pcVar6;
                      if (cVar18 == -1) {
                        cVar18 = *pcVar9;
                        *pcVar6 = '\0';
                        pcVar20 = pcVar9;
                        if (cVar18 == -1) {
                          cVar18 = *pcVar11;
                          *pcVar9 = '\0';
                          pcVar20 = pcVar11;
                          if (cVar18 == -1) {
                            cVar18 = *pcVar12;
                            *pcVar11 = '\0';
                            pcVar20 = pcVar12;
                            if (cVar18 == -1) {
                              cVar18 = *pcVar13;
                              *pcVar12 = '\0';
                              pcVar20 = pcVar13;
                              if (cVar18 == -1) {
                                cVar18 = *pcVar14;
                                *pcVar13 = '\0';
                                pcVar20 = pcVar14;
                                if (cVar18 == -1) {
                                  cVar18 = *pcVar15;
                                  *pcVar14 = '\0';
                                  pcVar20 = pcVar15;
                                  if (cVar18 == -1) {
                                    cVar18 = *pcVar16;
                                    *pcVar15 = '\0';
                                    pcVar20 = pcVar16;
                                    if (cVar18 == -1) {
                                      cVar18 = *pcVar4;
                                      *pcVar16 = '\0';
                                      pcVar20 = pcVar4;
                                      if (cVar18 == -1) {
                                        iVar19 = 0;
                                        *pcVar4 = '\0';
                                        goto LAB_0010f72c;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar19 = 0;
        *pcVar20 = cVar18 + '\x01';
      }
LAB_0010f72c:
      lVar1 = (long)iVar19;
      iVar19 = iVar19 + 1;
      param_3 = param_3 + -1;
      *param_2 = local_78[lVar1] ^ *param_2;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  if (*(long *)(lVar17 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

