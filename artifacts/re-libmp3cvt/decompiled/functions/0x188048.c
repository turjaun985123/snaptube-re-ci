// rea decompile_all
// name: FUN_00188048
// address: 0x188048
// body: available
// range: 0x188048-0x188417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188304 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1883bc to 0x188f90 FUN_00188f90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x188410 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x188414 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00188048(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  size_t __n;
  ulong uVar14;
  void *pvVar15;
  long *plVar16;
  undefined8 local_48;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if ((pbVar1 != pbVar2) && (*pbVar1 == 0x54)) {
    pbVar12 = pbVar1 + 1;
    *param_1 = (long)pbVar12;
    if (pbVar12 != pbVar2) {
      if (*pbVar12 == 0x4c) {
        pbVar12 = pbVar1 + 2;
        *param_1 = (long)pbVar12;
        if (pbVar2 == pbVar12) {
          return (undefined8 *)0x0;
        }
        if (*pbVar12 - 0x3a < 0xfffffff6) {
          return (undefined8 *)0x0;
        }
        lVar8 = 0;
        pbVar4 = pbVar1 + 4;
        do {
          pbVar12 = pbVar4;
          pbVar11 = pbVar12 + -1;
          *param_1 = (long)pbVar11;
          lVar9 = (ulong)pbVar12[-2] + lVar8 * 10;
          lVar8 = lVar9 + -0x30;
          if (pbVar11 == pbVar2) break;
          pbVar4 = pbVar12 + 1;
        } while (pbVar12[-1] - 0x30 < 10);
        if (pbVar11 == pbVar2) {
          return (undefined8 *)0x0;
        }
        if (pbVar12[-1] != 0x5f) {
          return (undefined8 *)0x0;
        }
        uVar10 = lVar9 - 0x2f;
        *param_1 = (long)pbVar12;
      }
      else {
        uVar10 = 0;
      }
      if (pbVar12 != pbVar2) {
        if (*pbVar12 == 0x5f) {
          uVar14 = 0;
          cVar3 = *(char *)((long)param_1 + 0x30a);
          *param_1 = (long)(pbVar12 + 1);
        }
        else {
          if (*pbVar12 - 0x3a < 0xfffffff6) {
            return (undefined8 *)0x0;
          }
          lVar8 = 0;
          do {
            pbVar4 = pbVar12;
            pbVar12 = pbVar4 + 1;
            *param_1 = (long)pbVar12;
            lVar9 = (ulong)*pbVar4 + lVar8 * 10;
            lVar8 = lVar9 + -0x30;
            if (pbVar12 == pbVar2) break;
          } while (*pbVar12 - 0x30 < 10);
          if (pbVar12 == pbVar2) {
            return (undefined8 *)0x0;
          }
          if (*pbVar12 != 0x5f) {
            return (undefined8 *)0x0;
          }
          uVar14 = lVar9 - 0x2f;
          cVar3 = *(char *)((long)param_1 + 0x30a);
          *param_1 = (long)(pbVar4 + 2);
        }
        if (cVar3 != '\0') {
          pvVar15 = (void *)param_1[0x266];
          lVar8 = *(long *)((long)pvVar15 + 8);
          puVar5 = pvVar15;
          if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
            puVar5 = malloc(0x1000);
            if (puVar5 == (void *)0x0) goto LAB_00188410;
            lVar8 = 0;
            *puVar5 = pvVar15;
            puVar5[1] = 0;
            param_1[0x266] = (long)puVar5;
          }
          *(long *)((long)puVar5 + 8) = lVar8 + 0x20;
          puVar13 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
          *puVar13 = &PTR_LAB_001a8d68;
          *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 8;
          *(ushort *)((long)puVar5 + lVar8 + 0x19) =
               *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0x540;
          *(byte **)((long)puVar5 + lVar8 + 0x20) = pbVar1;
          *(long *)((long)puVar5 + lVar8 + 0x28) = (long)pbVar12 - (long)pbVar1;
          return puVar13;
        }
        if ((*(char *)((long)param_1 + 0x309) == '\0') || (uVar10 != 0)) {
          uVar7 = param_1[0x54] - param_1[0x53] >> 3;
          if ((uVar10 < uVar7) &&
             ((plVar16 = *(long **)(param_1[0x53] + uVar10 * 8), plVar16 != (long *)0x0 &&
              (uVar14 < (ulong)(plVar16[1] - *plVar16 >> 3))))) {
            return *(undefined8 **)(*plVar16 + uVar14 * 8);
          }
          if (uVar7 < uVar10) {
            return (undefined8 *)0x0;
          }
          if (param_1[0x62] != uVar10) {
            return (undefined8 *)0x0;
          }
          if (uVar10 == uVar7) {
            local_48 = 0;
            FUN_00188eb8(param_1 + 0x53,&local_48);
          }
          puVar5 = (undefined8 *)FUN_00188f90(param_1,&DAT_0011ad66);
          return puVar5;
        }
        pvVar15 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar15 + 8);
        puVar5 = pvVar15;
        if (lVar8 - 0xfc0U < 0xfffffffffffff00f || lVar8 == -0x31) {
          puVar5 = malloc(0x1000);
          if (puVar5 == (void *)0x0) {
LAB_00188410:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar8 = 0;
          *puVar5 = pvVar15;
          puVar5[1] = 0;
          param_1[0x266] = (long)puVar5;
        }
        *(long *)((long)puVar5 + 8) = lVar8 + 0x30;
        puVar13 = (undefined8 *)((long)puVar5 + lVar8 + 0x10);
        *puVar13 = &PTR_FUN_001a8e48;
        *(ulong *)((long)puVar5 + lVar8 + 0x20) = uVar14;
        *(undefined8 *)((long)puVar5 + lVar8 + 0x28) = 0;
        *(undefined1 *)((long)puVar5 + lVar8 + 0x30) = 0;
        *(ushort *)((long)puVar5 + lVar8 + 0x19) =
             *(ushort *)((long)puVar5 + lVar8 + 0x19) & 0xf000 | 0xa80;
        plVar16 = (long *)param_1[0x5b];
        plVar6 = (long *)param_1[0x5c];
        *(undefined1 *)((long)puVar5 + lVar8 + 0x18) = 0x2c;
        if (plVar16 == plVar6) {
          plVar6 = (long *)param_1[0x5a];
          __n = (long)plVar16 - (long)plVar6;
          if (plVar6 == param_1 + 0x5d) {
            pvVar15 = malloc(__n * 2);
            if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (plVar16 != plVar6) {
              memmove(pvVar15,plVar6,__n);
            }
            param_1[0x5a] = (long)pvVar15;
          }
          else {
            pvVar15 = realloc(plVar6,__n * 2);
            param_1[0x5a] = (long)pvVar15;
            if (pvVar15 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          plVar16 = (long *)((long)pvVar15 + __n);
          param_1[0x5c] = (long)((long)pvVar15 + ((long)__n >> 2) * 8);
        }
        param_1[0x5b] = (long)(plVar16 + 1);
        *plVar16 = (long)puVar13;
        return puVar13;
      }
    }
  }
  return (undefined8 *)0x0;
}

