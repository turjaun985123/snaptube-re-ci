// rea decompile_all
// name: FUN_0018cac0
// address: 0x18cac0
// body: available
// range: 0x18cac0-0x18ce2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18ce24 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18ce28 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18ce2c to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0018cac0(long *param_1)

{
  long *__src;
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long *__ptr;
  void *pvVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined1 uVar13;
  byte *pbVar14;
  size_t __n;
  long lVar15;
  byte *pbVar16;
  undefined1 auVar17 [16];
  
  lVar3 = FUN_001840f8();
  if ((lVar3 != 0) && (lVar4 = FUN_00189344(param_1), lVar4 != 0)) {
    pbVar16 = (byte *)*param_1;
    pbVar7 = (byte *)param_1[1];
    pbVar14 = pbVar16;
    if ((pbVar16 != pbVar7) && (*pbVar16 == 0x6e)) {
      pbVar14 = pbVar16 + 1;
      *param_1 = (long)pbVar14;
    }
    if (pbVar7 != pbVar14) {
      if (*pbVar14 - 0x3a < 0xfffffff6) {
        pbVar16 = (byte *)0x0;
        lVar11 = 0;
      }
      else {
        do {
          if (*pbVar14 - 0x3a < 0xfffffff6) goto LAB_0018cb78;
          pbVar14 = pbVar14 + 1;
          *param_1 = (long)pbVar14;
        } while (pbVar14 != pbVar7);
        pbVar14 = pbVar7;
LAB_0018cb78:
        lVar11 = (long)pbVar14 - (long)pbVar16;
      }
      if (pbVar14 != pbVar7) {
        lVar9 = param_1[2];
        lVar2 = param_1[3];
        __src = param_1 + 5;
        do {
          if (*pbVar14 != 0x5f) {
            if ((pbVar14 == pbVar7) || (*pbVar14 != 0x70)) {
              uVar13 = 0;
            }
            else {
              pbVar14 = pbVar14 + 1;
              uVar13 = 1;
              *param_1 = (long)pbVar14;
            }
            if (pbVar14 == pbVar7) {
              return (undefined8 *)0x0;
            }
            if (*pbVar14 != 0x45) {
              return (undefined8 *)0x0;
            }
            *param_1 = (long)(pbVar14 + 1);
            auVar17 = FUN_00186260(param_1,lVar2 - lVar9 >> 3);
            pvVar6 = (void *)param_1[0x266];
            lVar9 = *(long *)((long)pvVar6 + 8);
            puVar12 = pvVar6;
            if (0xfffffffffffff00e < lVar9 - 4000U && lVar9 != -0x51) {
LAB_0018cdac:
              *(long *)((long)puVar12 + 8) = lVar9 + 0x50;
              puVar5 = (undefined8 *)((long)puVar12 + lVar9 + 0x10);
              *puVar5 = &PTR_LAB_001aa3a8;
              *(undefined1 *)((long)puVar12 + lVar9 + 0x18) = 0x3b;
              *(undefined1 (*) [16])((long)puVar12 + lVar9 + 0x40) = auVar17;
              *(undefined1 *)((long)puVar12 + lVar9 + 0x50) = uVar13;
              *(ushort *)((long)puVar12 + lVar9 + 0x19) =
                   *(ushort *)((long)puVar12 + lVar9 + 0x19) & 0xf000 | 0x540;
              *(long *)((long)puVar12 + lVar9 + 0x20) = lVar3;
              *(long *)((long)puVar12 + lVar9 + 0x28) = lVar4;
              *(byte **)((long)puVar12 + lVar9 + 0x30) = pbVar16;
              *(long *)((long)puVar12 + lVar9 + 0x38) = lVar11;
              return puVar5;
            }
            puVar12 = malloc(0x1000);
            if (puVar12 != (void *)0x0) {
              lVar9 = 0;
              *puVar12 = pvVar6;
              puVar12[1] = 0;
              param_1[0x266] = (long)puVar12;
              goto LAB_0018cdac;
            }
            goto LAB_0018ce24;
          }
          pbVar14 = pbVar14 + 1;
          *param_1 = (long)pbVar14;
          if ((pbVar7 == pbVar14) || (*pbVar14 - 0x3a < 0xfffffff6)) {
            pbVar14 = (byte *)0x0;
            lVar15 = 0;
            puVar12 = (undefined8 *)param_1[0x266];
            lVar8 = *(long *)((long)puVar12 + 8);
            if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) goto LAB_0018cc54;
          }
          else {
            pbVar10 = pbVar14;
            do {
              if (*pbVar10 - 0x3a < 0xfffffff6) goto LAB_0018cc3c;
              pbVar10 = pbVar10 + 1;
              *param_1 = (long)pbVar10;
            } while (pbVar10 != pbVar7);
            pbVar10 = pbVar7;
LAB_0018cc3c:
            lVar15 = (long)pbVar10 - (long)pbVar14;
            puVar12 = (undefined8 *)param_1[0x266];
            lVar8 = *(long *)((long)puVar12 + 8);
            if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
LAB_0018cc54:
              puVar5 = malloc(0x1000);
              if (puVar5 == (void *)0x0) {
LAB_0018ce24:
                    /* WARNING: Subroutine does not return */
                std::terminate();
              }
              lVar8 = 0;
              *puVar5 = puVar12;
              puVar5[1] = 0;
              param_1[0x266] = (long)puVar5;
              puVar12 = puVar5;
            }
          }
          *(long *)((long)puVar12 + 8) = lVar8 + 0x20;
          puVar5 = (undefined8 *)((long)puVar12 + lVar8 + 0x10);
          *puVar5 = &PTR_LAB_001a8d68;
          *(byte **)((long)puVar12 + lVar8 + 0x20) = pbVar14;
          *(long *)((long)puVar12 + lVar8 + 0x28) = lVar15;
          *(undefined1 *)((long)puVar12 + lVar8 + 0x18) = 8;
          *(ushort *)((long)puVar12 + lVar8 + 0x19) =
               *(ushort *)((long)puVar12 + lVar8 + 0x19) & 0xf000 | 0x540;
          plVar1 = (long *)param_1[3];
          if (plVar1 == (long *)param_1[4]) {
            __ptr = (long *)param_1[2];
            __n = (long)plVar1 - (long)__ptr;
            if (__ptr == __src) {
              pvVar6 = malloc(__n * 2);
              if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar1 != __src) {
                memcpy(pvVar6,__src,__n);
              }
              param_1[2] = (long)pvVar6;
            }
            else {
              pvVar6 = realloc(__ptr,__n * 2);
              param_1[2] = (long)pvVar6;
              if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            param_1[3] = (long)((undefined8 *)((long)pvVar6 + __n) + 1);
            param_1[4] = (long)((long)pvVar6 + ((long)__n >> 2) * 8);
            *(undefined8 *)((long)pvVar6 + __n) = puVar5;
            pbVar14 = (byte *)*param_1;
            pbVar7 = (byte *)param_1[1];
            if (pbVar14 == pbVar7) {
              return (undefined8 *)0x0;
            }
          }
          else {
            param_1[3] = (long)(plVar1 + 1);
            *plVar1 = (long)puVar5;
            pbVar14 = (byte *)*param_1;
            pbVar7 = (byte *)param_1[1];
            if (pbVar14 == pbVar7) {
              return (undefined8 *)0x0;
            }
          }
        } while( true );
      }
    }
  }
  return (undefined8 *)0x0;
}

