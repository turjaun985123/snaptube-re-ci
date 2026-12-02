// rea decompile_all
// name: rvlc_decode_scale_factors
// address: 0x161948
// body: available
// range: 0x161948-0x161bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x161bd0 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rvlc_decode_scale_factors(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  void *__ptr;
  void *__ptr_00;
  uint uVar6;
  uint uVar7;
  short sVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  char cVar14;
  short sVar15;
  long lVar16;
  uint local_cc;
  undefined1 auStack_c8 [48];
  undefined1 auStack_98 [48];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(short *)(param_1 + 0x28ce) == 0) {
    __ptr = (void *)0x0;
    if (param_1[0x28d2] != 0) goto LAB_001619bc;
LAB_00161b38:
    __ptr_00 = (void *)0x0;
    uVar10 = (uint)param_1[2];
    if (uVar10 == 0) {
LAB_00161b44:
      uVar12 = 0;
      goto joined_r0x00161b48;
    }
  }
  else {
    __ptr = (void *)faad_getbitbuffer(param_2,*(short *)(param_1 + 0x28ce));
    faad_initbits(auStack_98,__ptr,*(ushort *)(param_1 + 0x28ce) + 7 >> 3);
    if (param_1[0x28d2] == 0) goto LAB_00161b38;
LAB_001619bc:
    __ptr_00 = (void *)faad_getbitbuffer(param_2,param_1[0x28d3]);
    faad_initbits(auStack_c8,__ptr_00,param_1[0x28d3] + 7 >> 3);
    uVar10 = (uint)param_1[2];
    if (param_1[2] == 0) goto LAB_00161b44;
  }
  uVar6 = (uint)*param_1;
  sVar15 = 0;
  bVar4 = false;
  cVar5 = '\0';
  cVar14 = '\0';
  bVar3 = true;
  local_cc = (uint)param_1[0x1e82];
  iVar11 = local_cc - 0x15a;
  uVar7 = uVar6;
  do {
    if (uVar6 != 0) {
      cVar9 = '\0';
      uVar6 = uVar7;
      do {
        lVar16 = (long)cVar9;
        iVar13 = (int)cVar14;
        if (bVar4) {
          (param_1 + lVar16 * 2 + (long)iVar13 * 0x66 + 0x1e84)[0] = 0;
          (param_1 + lVar16 * 2 + (long)iVar13 * 0x66 + 0x1e84)[1] = 0;
          bVar4 = true;
        }
        else {
          bVar1 = param_1[lVar16 + (long)iVar13 * 0x78 + 0x1aba];
          if (bVar1 - 0xe < 2) {
            cVar5 = FUN_00161bd4(auStack_98,auStack_c8);
            sVar8 = sVar15 + cVar5;
            sVar15 = sVar8;
          }
          else if (bVar1 == 0) {
            sVar8 = 0;
          }
          else if (bVar1 == 0xd) {
            if (bVar3) {
              uVar10 = (uint)*(ushort *)(param_1 + 0x28d0);
            }
            else {
              cVar5 = FUN_00161bd4(auStack_98,auStack_c8);
              uVar10 = (uint)cVar5;
            }
            iVar11 = uVar10 + iVar11;
            sVar8 = (short)iVar11;
            bVar3 = false;
          }
          else {
            cVar5 = FUN_00161bd4(auStack_98,auStack_c8);
            if ((local_cc + (int)cVar5 >> 0xf & 1) != 0) {
              uVar12 = 4;
              goto joined_r0x00161b48;
            }
            sVar8 = (short)(local_cc + (int)cVar5);
            local_cc = (uint)sVar8;
          }
          bVar4 = cVar5 == 'c';
          uVar6 = (uint)*param_1;
          *(short *)(param_1 + lVar16 * 2 + (long)iVar13 * 0x66 + 0x1e84) = sVar8;
        }
        cVar9 = cVar9 + '\x01';
      } while ((int)cVar9 < (int)uVar6);
      uVar10 = (uint)param_1[2];
      uVar7 = uVar6;
    }
    cVar14 = cVar14 + '\x01';
  } while ((int)cVar14 < (int)uVar10);
  uVar12 = 0;
joined_r0x00161b48:
  if (__ptr_00 != (void *)0x0) {
    faad_free(__ptr_00);
  }
  if (__ptr != (void *)0x0) {
    faad_free(__ptr);
  }
  if (*(short *)(param_1 + 0x28ce) != 0) {
    faad_endbits(auStack_98);
  }
  if (param_1[0x28d2] != 0) {
    faad_endbits(auStack_c8);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

