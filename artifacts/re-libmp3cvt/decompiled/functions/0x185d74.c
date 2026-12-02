// rea decompile_all
// name: FUN_00185d74
// address: 0x185d74
// body: available
// range: 0x185d74-0x1860e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x185f6c to 0x18ada0 FUN_0018ada0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1860d8 to 0x1840f8 FUN_001840f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1860dc to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1860e0 to 0x1a2dc0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1860e4 to 0x1a26a0 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00185d74(long *param_1)

{
  long *__src;
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  long *__ptr;
  void *pvVar4;
  char *pcVar5;
  long lVar6;
  uint __c;
  byte *pbVar7;
  long lVar8;
  undefined **ppuVar9;
  undefined1 uVar10;
  byte *pbVar11;
  int iVar12;
  size_t __n;
  long *plVar13;
  undefined1 auVar14 [16];
  
  pbVar7 = (byte *)*param_1;
  pbVar11 = (byte *)param_1[1];
  if (pbVar11 == pbVar7) {
    iVar12 = 0x7fffffdb;
  }
  else {
    iVar12 = (int)(CONCAT14(*pbVar7,*pbVar7 - 0x4a) >> 1);
    if (iVar12 < 5) {
      if (iVar12 == 0) {
        lVar8 = param_1[2];
        lVar6 = param_1[3];
        pbVar7 = pbVar7 + 1;
        __src = param_1 + 5;
        *param_1 = (long)pbVar7;
        while ((pbVar7 == pbVar11 || (*pbVar7 != 0x45))) {
          lVar3 = FUN_00185d74(param_1);
          if (lVar3 == 0) {
            return (undefined8 *)0x0;
          }
          plVar13 = (long *)param_1[3];
          if (plVar13 == (long *)param_1[4]) {
            __ptr = (long *)param_1[2];
            __n = (long)plVar13 - (long)__ptr;
            if (__ptr == __src) {
              pvVar4 = malloc(__n * 2);
              if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (plVar13 != __src) {
                memcpy(pvVar4,__src,__n);
              }
              param_1[2] = (long)pvVar4;
            }
            else {
              pvVar4 = realloc(__ptr,__n * 2);
              param_1[2] = (long)pvVar4;
              if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
                abort();
              }
            }
            plVar13 = (long *)((long)pvVar4 + __n);
            param_1[4] = (long)((long)pvVar4 + ((long)__n >> 2) * 8);
          }
          param_1[3] = (long)(plVar13 + 1);
          *plVar13 = lVar3;
          pbVar11 = (byte *)param_1[1];
          pbVar7 = (byte *)*param_1;
        }
        *param_1 = (long)(pbVar7 + 1);
        auVar14 = FUN_00186260(param_1,lVar6 - lVar8 >> 3);
        pvVar4 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar4 + 8);
        puVar2 = pvVar4;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar2 = malloc(0x1000);
          if (puVar2 == (void *)0x0) goto LAB_001860e4;
          lVar8 = 0;
          *puVar2 = pvVar4;
          puVar2[1] = 0;
          param_1[0x266] = (long)puVar2;
        }
        lVar6 = (long)puVar2 + lVar8;
        ppuVar9 = &PTR_LAB_001aacd8;
        *(long *)((long)puVar2 + 8) = lVar8 + 0x20;
        uVar10 = 0x29;
        goto LAB_00185ff0;
      }
      if (iVar12 != 1) goto LAB_001860c0;
      if (((ulong)((long)pbVar11 - (long)pbVar7) < 2) || (pbVar7[1] != 0x5a)) {
        puVar2 = (undefined8 *)FUN_0018ada0(param_1);
        return puVar2;
      }
      *param_1 = (long)(pbVar7 + 2);
      puVar2 = (undefined8 *)FUN_001834e0(param_1);
      if (puVar2 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
      pcVar5 = (char *)*param_1;
      if (pcVar5 == (char *)param_1[1]) {
        return (undefined8 *)0x0;
      }
      cVar1 = *pcVar5;
      goto joined_r0x00185e4c;
    }
  }
  if (iVar12 == 5) {
    if ((pbVar11 != pbVar7) && (*pbVar7 == 0x54)) {
      if ((ulong)((long)pbVar11 - (long)pbVar7) < 2) {
        __c = 0;
      }
      else {
        __c = (uint)pbVar7[1];
      }
      pcVar5 = memchr("yptnk",__c,5);
      if ((pcVar5 != (char *)0x0) && (pcVar5 != "")) {
        lVar8 = FUN_00190a44(param_1,0);
        if (lVar8 == 0) {
          return (undefined8 *)0x0;
        }
        lVar6 = FUN_00185d74(param_1);
        auVar14._8_8_ = lVar6;
        auVar14._0_8_ = lVar8;
        if (lVar6 == 0) {
          return (undefined8 *)0x0;
        }
        pvVar4 = (void *)param_1[0x266];
        lVar8 = *(long *)((long)pvVar4 + 8);
        puVar2 = pvVar4;
        if (lVar8 - 0xfd0U < 0xfffffffffffff00f || lVar8 == -0x21) {
          puVar2 = malloc(0x1000);
          if (puVar2 == (void *)0x0) {
LAB_001860e4:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar8 = 0;
          *puVar2 = pvVar4;
          puVar2[1] = 0;
          param_1[0x266] = (long)puVar2;
        }
        lVar6 = (long)puVar2 + lVar8;
        ppuVar9 = &PTR_LAB_001aad48;
        *(long *)((long)puVar2 + 8) = lVar8 + 0x20;
        uVar10 = 0x22;
LAB_00185ff0:
        *(undefined8 *)(lVar6 + 0x10) = ppuVar9;
        *(undefined1 *)(lVar6 + 0x18) = uVar10;
        *(undefined1 (*) [16])(lVar6 + 0x20) = auVar14;
        *(ushort *)(lVar6 + 0x19) = *(ushort *)(lVar6 + 0x19) & 0xf000 | 0x540;
        return (undefined8 *)(lVar6 + 0x10);
      }
    }
  }
  else if (iVar12 == 7) {
    *param_1 = (long)(pbVar7 + 1);
    puVar2 = (undefined8 *)FUN_00189344(param_1);
    if (puVar2 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar5 = (char *)*param_1;
    if (pcVar5 == (char *)param_1[1]) {
      return (undefined8 *)0x0;
    }
    cVar1 = *pcVar5;
joined_r0x00185e4c:
    if (cVar1 == 'E') {
      *param_1 = (long)(pcVar5 + 1);
      return puVar2;
    }
    return (undefined8 *)0x0;
  }
LAB_001860c0:
  puVar2 = (undefined8 *)FUN_001840f8(param_1);
  return puVar2;
}

