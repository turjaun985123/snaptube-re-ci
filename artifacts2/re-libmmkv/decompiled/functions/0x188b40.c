// rea decompile_all
// name: FUN_00188b40
// address: 0x188b40
// body: available
// range: 0x188b40-0x188fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188f68 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188f9c to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188fd0 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00188b40(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4,
            undefined1 *param_5,ulong param_6)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int *piVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  undefined1 auStack_b20 [288];
  ulong local_a00 [96];
  undefined1 auStack_700 [24];
  int local_6e8 [2];
  long local_6e0 [67];
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_e8 [48];
  undefined1 local_b8;
  byte local_b6;
  char local_b4;
  undefined1 auStack_b0 [48];
  undefined8 local_80;
  undefined8 uStack_78;
  
  lVar4 = FUN_00187fb0(param_1,param_3,auStack_b0,auStack_e8,0);
  if (lVar4 == 0) {
    memset(auStack_700,0,0x618);
    uVar5 = FUN_00188fd4(param_1,auStack_b0,auStack_e8,param_2,4,auStack_700);
    if ((uVar5 & 1) != 0) {
      uVar5 = FUN_00189b4c(param_1,auStack_700,param_4);
      if (((param_6 & 1) != 0) && (local_b4 != '\0')) {
        for (uVar7 = *(ulong *)((long)param_4 + 0xf8) & 0xfffffffffffffff0; uVar7 < uVar5;
            uVar7 = uVar7 + 0x10) {
        }
      }
      memcpy(local_a00 + 0x1e,param_4,0x210);
      uVar7 = 0;
      uVar9 = 0;
      piVar10 = local_6e8;
      puVar12 = local_a00 + 0x1e;
      local_a00[0x3d] = uVar5;
      do {
        iVar2 = *piVar10;
        if (iVar2 == 0) {
          if (uVar7 == local_b6) {
            if (local_b6 < 0x1f) {
              puVar8 = (undefined8 *)((long)param_4 + 0xe8);
              if ((local_b6 != 0x1d) &&
                 (puVar8 = (undefined8 *)((long)param_4 + 0xf0), local_b6 != 0x1e))
              goto LAB_00188e2c;
            }
            else {
              puVar8 = (undefined8 *)((long)param_4 + 0x108);
              if ((local_b6 != 0x22) &&
                 ((puVar8 = (undefined8 *)((long)param_4 + 0x100), local_b6 != 0x20 &&
                  (puVar8 = (undefined8 *)((long)param_4 + 0xf8), local_b6 != 0x1f)))) {
LAB_00188e2c:
                if (0x1c < local_b6) {
                  fprintf((FILE *)0x19a410,"libunwind: %s - %s\n","getRegister",
                          "unsupported arm64 register");
                  fflush((FILE *)0x19a410);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                puVar8 = (undefined8 *)((long)param_4 + (ulong)local_b6 * 8);
              }
            }
            uVar9 = *puVar8;
          }
        }
        else {
          uVar11 = (uint)uVar7;
          if ((uVar11 & 0x60) == 0x40) {
            if (iVar2 < 5) {
              uVar13 = 0;
              if (iVar2 != 1) {
                if (iVar2 != 2) {
LAB_00188f38:
                  fprintf((FILE *)0x19a410,"libunwind: %s - %s\n","getSavedFloatRegister",
                          "unsupported restore location for float register");
                  fflush((FILE *)0x19a410);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                uVar13 = *(ulong *)(*(long *)(piVar10 + 2) + uVar5);
              }
            }
            else if (iVar2 == 5) {
              uVar13 = *(ulong *)((long)param_4 +
                                 ((*(long *)(piVar10 + 2) << 0x20) + -0x4000000000 >> 0x1d) + 0x110)
              ;
            }
            else {
              if (iVar2 != 6) goto LAB_00188f38;
              puVar6 = (ulong *)FUN_0018a3e4(*(undefined8 *)(piVar10 + 2),param_1,param_4,uVar5);
              uVar13 = *puVar6;
            }
            local_a00[uVar7] = uVar13;
          }
          else if (uVar7 == local_b6) {
            uVar9 = FUN_00189c80(param_1,param_4,uVar5,piVar10);
          }
          else if (uVar7 == 0x22) {
            local_a00[0x3f] = FUN_00189c80(param_1,param_4,uVar5,piVar10);
          }
          else {
            if (0xffffffe0 < uVar11 - 0x40) {
              return 0xffffe672;
            }
            uVar13 = FUN_00189c80(param_1,param_4,uVar5,piVar10);
            if ((int)uVar11 < 0x1f) {
              if (uVar11 == 0x1d) {
                local_a00[0x3b] = uVar13;
              }
              else if (uVar11 == 0x1e) {
                local_a00[0x3c] = uVar13;
              }
              else {
LAB_00188e80:
                if (0x1c < uVar7) {
                  fprintf((FILE *)0x19a410,"libunwind: %s - %s\n","setRegister",
                          "unsupported arm64 register");
                  fflush((FILE *)0x19a410);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                *puVar12 = uVar13;
              }
            }
            else if (uVar11 == 0x1f) {
              local_a00[0x3d] = uVar13;
            }
            else if (uVar11 == 0x22) {
              local_a00[0x3f] = uVar13;
            }
            else if (uVar11 != 0x20) goto LAB_00188e80;
          }
        }
        uVar7 = uVar7 + 1;
        piVar10 = piVar10 + 4;
        puVar12 = puVar12 + 1;
        if (uVar7 == 0x60) {
          *param_5 = local_b8;
          memcpy(auStack_b20,param_4,0x210);
          uStack_78 = uStack_4c0;
          local_80 = local_4c8;
          uVar3 = local_80;
          local_80._0_4_ = (int)local_4c8;
          bVar1 = (int)local_80 != 0;
          if (bVar1) {
            local_80 = uVar3;
            FUN_00189c80(param_1,auStack_b20,uVar5,&local_80);
          }
          local_a00[0x3e] = uVar9;
          memcpy(param_4,local_a00 + 0x1e,0x210);
          return 1;
        }
      } while( true );
    }
  }
  return 0xffffe66e;
}

