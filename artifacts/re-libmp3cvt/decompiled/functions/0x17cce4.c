// rea decompile_all
// name: Box::removeChild
// address: 0x17cce4
// body: available
// range: 0x17cce4-0x17ce47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Box::removeChild(unsigned char*, int) */

undefined8 __thiscall Box::removeChild(Box *this,uchar *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  Box *pBVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (0 < param_2) {
    do {
      uVar4 = (ulong)*(uint *)(this + 0x348);
      if ((int)*(uint *)(this + 0x348) < 1) {
        return 0;
      }
      pBVar8 = this + 0x28;
      while (this = *(Box **)pBVar8, this[0x14] != (Box)*param_1) {
        uVar4 = uVar4 - 1;
        pBVar8 = pBVar8 + 8;
        if (uVar4 == 0) {
          return 0;
        }
      }
      iVar2 = param_2 + -1;
      param_1 = param_1 + 1;
      bVar1 = 0 < param_2;
      param_2 = iVar2;
    } while (iVar2 != 0 && bVar1);
  }
  lVar10 = *(long *)(this + 0x20);
  if (lVar10 != 0) {
    uVar3 = *(uint *)(lVar10 + 0x348);
    if (0 < (int)uVar3) {
      lVar11 = 0;
      uVar4 = 0;
      lVar6 = -0x40;
      do {
        if (*(Box **)(lVar10 + uVar4 * 8 + 0x28) == this) {
          iVar2 = *(int *)(this + 0xc);
          puVar12 = (undefined8 *)(lVar10 - lVar6);
          lVar6 = lVar10;
          do {
            *(undefined1 *)(lVar6 + 0x34c) = 1;
            *(int *)(lVar6 + 0xc) = *(int *)(lVar6 + 0xc) - iVar2;
            lVar6 = *(long *)(lVar6 + 0x20);
          } while (lVar6 != 0);
          if (this != (Box *)0x0) {
            (**(code **)(*(long *)this + 8))();
            uVar3 = *(uint *)(lVar10 + 0x348);
          }
          uVar3 = uVar3 - 1;
          uVar5 = (ulong)uVar3;
          if ((int)uVar4 < (int)uVar3) {
            uVar7 = uVar5 - uVar4;
            if (3 < uVar7) {
              uVar4 = (uVar5 + lVar11 & 0xfffffffffffffffc) + uVar4;
              uVar9 = uVar7 & 0xfffffffffffffffc;
              do {
                uVar13 = puVar12[-2];
                uVar14 = *puVar12;
                uVar9 = uVar9 - 4;
                puVar12[-2] = puVar12[-1];
                puVar12[-3] = uVar13;
                *puVar12 = puVar12[1];
                puVar12[-1] = uVar14;
                puVar12 = puVar12 + 4;
              } while (uVar9 != 0);
              if (uVar7 == (uVar7 & 0xfffffffffffffffc)) goto LAB_0017ce3c;
            }
            lVar6 = uVar5 - uVar4;
            puVar12 = (undefined8 *)(lVar10 + uVar4 * 8 + 0x30);
            do {
              lVar6 = lVar6 + -1;
              puVar12[-1] = *puVar12;
              puVar12 = puVar12 + 1;
            } while (lVar6 != 0);
          }
LAB_0017ce3c:
          *(uint *)(lVar10 + 0x348) = uVar3;
          return 1;
        }
        uVar4 = uVar4 + 1;
        lVar11 = lVar11 + -1;
        lVar6 = lVar6 + -8;
      } while (uVar3 != uVar4);
    }
  }
  return 0;
}

