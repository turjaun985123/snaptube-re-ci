// rea decompile_all
// name: FUN_00176c18
// address: 0x176c18
// body: available
// range: 0x176c18-0x176f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176f60 to 0x18bb20 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x176f64 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x176f68 to 0x18c350 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00176c18(long *param_1)

{
  long *__src;
  long lVar1;
  long lVar2;
  long lVar3;
  long *__ptr;
  undefined8 *puVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  long *plVar10;
  void *pvVar11;
  undefined1 uVar12;
  byte *pbVar13;
  size_t __n;
  long lVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  undefined1 auVar17 [16];
  
  lVar2 = FUN_0016ea54();
  if ((lVar2 != 0) && (lVar3 = FUN_00173b04(param_1), lVar3 != 0)) {
    pbVar15 = (byte *)*param_1;
    pbVar5 = (byte *)param_1[1];
    pbVar13 = pbVar15;
    if ((pbVar15 != pbVar5) && (*pbVar15 == 0x6e)) {
      pbVar13 = pbVar15 + 1;
      *param_1 = (long)pbVar13;
    }
    if (pbVar5 != pbVar13) {
      if (*pbVar13 - 0x3a < 0xfffffff6) {
        pbVar15 = (byte *)0x0;
        lVar9 = 0;
      }
      else {
        do {
          if (*pbVar13 - 0x3a < 0xfffffff6) goto LAB_00176cd0;
          pbVar13 = pbVar13 + 1;
          *param_1 = (long)pbVar13;
        } while (pbVar13 != pbVar5);
        pbVar13 = pbVar5;
LAB_00176cd0:
        lVar9 = (long)pbVar13 - (long)pbVar15;
      }
      if (pbVar13 != pbVar5) {
        lVar7 = param_1[2];
        lVar1 = param_1[3];
        __src = param_1 + 5;
        do {
          if (*pbVar13 != 0x5f) {
            if ((pbVar13 == pbVar5) || (*pbVar13 != 0x70)) {
              uVar12 = 0;
            }
            else {
              pbVar13 = pbVar13 + 1;
              uVar12 = 1;
              *param_1 = (long)pbVar13;
            }
            if (pbVar13 == pbVar5) {
              return (undefined8 *)0x0;
            }
            if (*pbVar13 != 0x45) {
              return (undefined8 *)0x0;
            }
            *param_1 = (long)(pbVar13 + 1);
            auVar17 = FUN_00170b68(param_1,lVar1 - lVar7 >> 3);
            pvVar11 = (void *)param_1[0x266];
            lVar7 = *(long *)((long)pvVar11 + 8);
            puVar4 = pvVar11;
            if (lVar7 - 4000U < 0xfffffffffffff00f || lVar7 == -0x51) {
              puVar4 = malloc(0x1000);
              if (puVar4 == (void *)0x0) goto LAB_00176f60;
              lVar7 = 0;
              *puVar4 = pvVar11;
              puVar4[1] = 0;
              param_1[0x266] = (long)puVar4;
            }
            *(long *)((long)puVar4 + 8) = lVar7 + 0x50;
            puVar16 = (undefined8 *)((long)puVar4 + lVar7 + 0x10);
            *puVar16 = &PTR_LAB_00192cb8;
            *(undefined1 *)((long)puVar4 + lVar7 + 0x18) = 0x3b;
            *(undefined1 (*) [16])((long)puVar4 + lVar7 + 0x40) = auVar17;
            *(undefined1 *)((long)puVar4 + lVar7 + 0x50) = uVar12;
            *(ushort *)((long)puVar4 + lVar7 + 0x19) =
                 *(ushort *)((long)puVar4 + lVar7 + 0x19) & 0xf000 | 0x540;
            *(long *)((long)puVar4 + lVar7 + 0x20) = lVar2;
            *(long *)((long)puVar4 + lVar7 + 0x28) = lVar3;
            *(byte **)((long)puVar4 + lVar7 + 0x30) = pbVar15;
            *(long *)((long)puVar4 + lVar7 + 0x38) = lVar9;
            return puVar16;
          }
          pbVar13 = pbVar13 + 1;
          *param_1 = (long)pbVar13;
          if ((pbVar5 == pbVar13) || (*pbVar13 - 0x3a < 0xfffffff6)) {
            pbVar13 = (byte *)0x0;
            lVar14 = 0;
          }
          else {
            pbVar8 = pbVar13;
            do {
              if (*pbVar8 - 0x3a < 0xfffffff6) goto LAB_00176dec;
              pbVar8 = pbVar8 + 1;
              *param_1 = (long)pbVar8;
            } while (pbVar8 != pbVar5);
            pbVar8 = pbVar5;
LAB_00176dec:
            lVar14 = (long)pbVar8 - (long)pbVar13;
          }
          pvVar11 = (void *)param_1[0x266];
          lVar6 = *(long *)((long)pvVar11 + 8);
          puVar4 = pvVar11;
          if (lVar6 - 0xfd0U < 0xfffffffffffff00f || lVar6 == -0x21) {
            puVar4 = malloc(0x1000);
            if (puVar4 == (void *)0x0) {
LAB_00176f60:
                    /* WARNING: Subroutine does not return */
              std::terminate();
            }
            lVar6 = 0;
            *puVar4 = pvVar11;
            puVar4[1] = 0;
            param_1[0x266] = (long)puVar4;
          }
          *(long *)((long)puVar4 + 8) = lVar6 + 0x20;
          puVar16 = (undefined8 *)((long)puVar4 + lVar6 + 0x10);
          *puVar16 = &PTR_LAB_00191678;
          *(byte **)((long)puVar4 + lVar6 + 0x20) = pbVar13;
          *(undefined1 *)((long)puVar4 + lVar6 + 0x18) = 8;
          *(long *)((long)puVar4 + lVar6 + 0x28) = lVar14;
          *(ushort *)((long)puVar4 + lVar6 + 0x19) =
               *(ushort *)((long)puVar4 + lVar6 + 0x19) & 0xf000 | 0x540;
          plVar10 = (long *)param_1[3];
          if (plVar10 == (long *)param_1[4]) {
            __ptr = (long *)param_1[2];
            __n = (long)plVar10 - (long)__ptr;
            if (__ptr == __src) {
              pvVar11 = malloc(__n * 2);
              if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar10 != __src) {
                memcpy(pvVar11,__src,__n);
              }
              param_1[2] = (long)pvVar11;
            }
            else {
              pvVar11 = realloc(__ptr,__n * 2);
              param_1[2] = (long)pvVar11;
              if (pvVar11 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar10 = (long *)((long)pvVar11 + __n);
            param_1[4] = (long)((long)pvVar11 + ((long)__n >> 2) * 8);
          }
          param_1[3] = (long)(plVar10 + 1);
          *plVar10 = (long)puVar16;
          pbVar13 = (byte *)*param_1;
          pbVar5 = (byte *)param_1[1];
        } while (pbVar13 != pbVar5);
      }
    }
  }
  return (undefined8 *)0x0;
}

