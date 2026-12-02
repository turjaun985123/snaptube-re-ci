// rea decompile_all
// name: FUN_0011af1c
// address: 0x11af1c
// body: available
// range: 0x11af1c-0x11b0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011af1c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = *param_1;
  uVar1 = uVar8 & 0x2000;
  if ((uVar8 & 0xc000) != 0) {
    uVar6 = FUN_0013de58(0x19b);
    if (uVar6 == uVar8 >> 0x10) {
      uVar7 = FUN_0011ad30(param_1,uVar8,uVar8 & 0xc000);
      return uVar7;
    }
    uVar2 = uVar8 & 0xe000;
    if (uVar8 == uVar2) {
      do {
        uVar9 = *param_1;
        if (uVar9 != uVar8) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = uVar6 << 0x10 | uVar8 | 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (uVar9 == uVar8) {
        DataMemoryBarrier(2,3);
        return 0;
      }
      uVar8 = *param_1;
    }
    do {
      if (uVar8 == uVar2) {
        do {
          uVar8 = *param_1;
          if (uVar8 != uVar2) break;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar5) {
            *param_1 = uVar6 << 0x10 | uVar2 | 2;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (uVar8 == uVar2) {
          DataMemoryBarrier(2,3);
          return 0;
        }
      }
      else {
        uVar9 = uVar8;
        if ((uVar8 & 3) == 1) {
          uVar9 = uVar8 ^ 3;
          do {
            uVar3 = *param_1;
            if (uVar3 != uVar8) break;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar5) {
              *param_1 = uVar9;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (uVar3 != uVar8) goto LAB_0011b09c;
        }
        FUN_0011b0ac(param_1,uVar1 != 0,uVar9,0);
      }
LAB_0011b09c:
      uVar8 = *param_1;
    } while( true );
  }
  do {
    uVar8 = *param_1;
    if (uVar8 != uVar1) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar5) {
      *param_1 = uVar1 | 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (uVar8 != uVar1) {
    uVar8 = uVar1 | 2;
    do {
      uVar6 = *param_1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar5) {
        *param_1 = uVar8;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    while (uVar6 != uVar1) {
      FUN_0011b0ac(param_1,uVar1 != 0,uVar8,0);
      do {
        uVar6 = *param_1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = uVar8;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
  DataMemoryBarrier(2,3);
  return 0;
}

