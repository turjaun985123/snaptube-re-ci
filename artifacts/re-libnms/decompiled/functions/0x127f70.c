// rea decompile_all
// name: FUN_00127f70
// address: 0x127f70
// body: available
// range: 0x127f70-0x1282a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00127f70(long param_1,ulong *param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong *puVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  
  lVar6 = *(long *)(param_1 + 8);
  if (0x10 < *(uint *)(lVar6 + 0x10)) {
    return false;
  }
  cVar1 = *(char *)(param_1 + 4);
  uVar11 = *(ulong *)(param_1 + 0x10);
  puVar8 = *(ulong **)(param_1 + 0x18);
  uVar10 = (uint)uVar11;
  switch(*(uint *)(lVar6 + 0x10)) {
  default:
    if (cVar1 != '\0') {
      return false;
    }
    uVar7 = (byte)*puVar8 & 0x7f;
    if (((1 < uVar10) && (uVar7 = uVar7 | (*(byte *)((long)puVar8 + 1) & 0x7f) << 7, uVar10 != 2))
       && ((uVar7 = uVar7 | (*(byte *)((long)puVar8 + 2) & 0x7f) << 0xe, 3 < uVar10 &&
           (uVar7 = uVar7 | (*(byte *)((long)puVar8 + 3) & 0x7f) << 0x15, uVar10 != 4)))) {
      uVar7 = uVar7 | (uint)*(byte *)((long)puVar8 + 4) << 0x1c;
    }
    goto LAB_00128028;
  case 1:
    if (cVar1 != '\0') {
      return false;
    }
    uVar7 = (byte)*puVar8 & 0x7f;
    if (((1 < uVar10) && (uVar7 = uVar7 | (*(byte *)((long)puVar8 + 1) & 0x7f) << 7, uVar10 != 2))
       && ((uVar7 = uVar7 | (*(byte *)((long)puVar8 + 2) & 0x7f) << 0xe, 3 < uVar10 &&
           (uVar7 = uVar7 | (*(byte *)((long)puVar8 + 3) & 0x7f) << 0x15, uVar10 != 4)))) {
      uVar7 = uVar7 | (uint)*(byte *)((long)puVar8 + 4) << 0x1c;
    }
    uVar7 = -(uVar7 & 1) ^ uVar7 >> 1;
    goto LAB_00128028;
  case 2:
  case 7:
  case 10:
    if (cVar1 != '\x05') {
      return false;
    }
    uVar7 = (uint)*puVar8;
    goto LAB_00128028;
  case 3:
  case 8:
    if (cVar1 == '\0') {
      uVar11 = FUN_001282a8(uVar11 & 0xffffffff,puVar8);
LAB_001280e0:
      *param_2 = uVar11;
      return true;
    }
    break;
  case 4:
    if (cVar1 == '\0') {
      uVar11 = FUN_001282a8(uVar11 & 0xffffffff,puVar8);
      uVar11 = -(uVar11 & 1) ^ uVar11 >> 1;
      goto LAB_001280e0;
    }
    break;
  case 5:
  case 9:
  case 0xb:
    if (cVar1 == '\x01') {
      uVar11 = *puVar8;
      goto LAB_001280e0;
    }
    break;
  case 0xc:
    if (uVar10 == 0) {
      uVar7 = 0;
    }
    else {
      uVar11 = uVar11 & 0xffffffff;
      do {
        if ((*puVar8 & 0x7f) != 0) {
          uVar7 = 1;
          goto LAB_00128028;
        }
        uVar11 = uVar11 - 1;
        puVar8 = (ulong *)((long)puVar8 + 1);
      } while (uVar11 != 0);
      uVar7 = 0;
    }
LAB_00128028:
    *(uint *)param_2 = uVar7;
    return true;
  case 0xe:
    if (cVar1 == '\x02') {
      bVar2 = *(byte *)(param_1 + 5);
      if (((param_4 != 0) && (*param_2 != 0)) && (*param_2 != *(ulong *)(lVar6 + 0x28))) {
        (*(code *)param_3[1])(param_3[2]);
      }
      uVar10 = uVar10 - bVar2;
      pvVar4 = (void *)(*(code *)*param_3)(param_3[2],uVar10 + 1);
      *param_2 = (ulong)pvVar4;
      if (pvVar4 == (void *)0x0) {
        return false;
      }
      memcpy(pvVar4,(void *)((long)puVar8 + (ulong)(uint)bVar2),(ulong)uVar10);
      *(undefined1 *)(*param_2 + (ulong)uVar10) = 0;
      return true;
    }
    break;
  case 0xf:
    if (cVar1 == '\x02') {
      bVar2 = *(byte *)(param_1 + 5);
      if (((param_4 != 0) && (param_2[1] != 0)) &&
         ((*(long *)(lVar6 + 0x28) == 0 || (param_2[1] != *(ulong *)(*(long *)(lVar6 + 0x28) + 8))))
         ) {
        (*(code *)param_3[1])(param_3[2]);
      }
      uVar7 = (uint)bVar2;
      uVar11 = (ulong)(uVar10 - uVar7);
      if (uVar10 < uVar7 || uVar10 - uVar7 == 0) {
        param_2[1] = 0;
      }
      else {
        pvVar4 = (void *)(*(code *)*param_3)(param_3[2],uVar11);
        param_2[1] = (ulong)pvVar4;
        if (pvVar4 == (void *)0x0) {
          return false;
        }
        memcpy(pvVar4,(void *)((long)puVar8 + (ulong)uVar7),uVar11);
      }
      *param_2 = uVar11;
      return true;
    }
    break;
  case 0x10:
    if (cVar1 == '\x02') {
      uVar11 = *(ulong *)(lVar6 + 0x28);
      uVar7 = (uint)*(byte *)(param_1 + 5);
      if (uVar10 < uVar7) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_0012667c(*(undefined8 *)(lVar6 + 0x20),param_3,uVar10 - uVar7,
                             (long)puVar8 + (ulong)uVar7);
      }
      if (param_4 == 0) {
        iVar3 = 1;
      }
      else {
        uVar5 = *param_2;
        iVar3 = 1;
        if ((uVar5 != 0) && (uVar5 != uVar11)) {
          if (uVar9 == 0) {
            iVar3 = 1;
          }
          else {
            iVar3 = FUN_00128558(uVar5,uVar9,param_3);
            uVar5 = *param_2;
          }
          FUN_00127aec(uVar5,param_3);
        }
      }
      *param_2 = uVar9;
      return uVar9 != 0 && iVar3 != 0;
    }
  }
  return false;
}

