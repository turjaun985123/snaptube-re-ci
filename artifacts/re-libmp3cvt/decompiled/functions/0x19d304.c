// rea decompile_all
// name: FUN_0019d304
// address: 0x19d304
// body: available
// range: 0x19d304-0x19d89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0019d304(ulong param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar2 = (uint)param_1;
  if (((uint)(param_1 >> 0x3e) & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(ulong *)(param_2 + 0x10);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x400;
  }
  uVar3 = (uint)uVar4;
  if ((uVar2 >> 4 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x8000;
  }
  if ((uVar2 >> 0x1b & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 2;
  }
  if ((uVar3 >> 7 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 6;
  }
  if ((~uVar2 & 0xc0000) == 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x20;
  }
  if ((uVar2 >> 0x14 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x10;
  }
  if ((uVar2 >> 0x17 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 8;
  }
  if ((uVar2 >> 9 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x10100;
  }
  if ((uVar2 >> 0x18 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x20000;
  }
  if ((uVar2 >> 0xc & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x40;
  }
  if ((uVar2 >> 0x1a & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x800000;
  }
  if ((uVar2 >> 3 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x4000;
  }
  if ((uVar2 >> 5 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x800;
  }
  if ((uVar2 >> 6 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x1000;
  }
  if ((uVar2 >> 0xd & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x100000;
  }
  if ((uVar2 >> 0xe & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x200000;
  }
  if ((uVar2 >> 0x1d & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x400000000000;
  }
  if ((uVar2 >> 0x1c & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x2000000000000;
  }
  if ((uVar3 >> 0x12 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x180000000000;
  }
  if ((uVar3 >> 0x16 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x380000000000;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x2000000000;
  }
  if ((uVar3 >> 3 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x6000000000;
  }
  if ((uVar3 >> 4 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x8000000000;
  }
  if ((uVar3 >> 5 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x10000000000;
  }
  if ((uVar3 >> 6 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x20000000000;
  }
  if ((uVar4 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x80000;
  }
  if ((uVar2 >> 8 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x80;
  }
  if ((uVar3 >> 0x10 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 1;
  }
  if ((uVar3 >> 0xd & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x4000000;
  }
  if ((uVar4 >> 0x20 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x10000000;
  }
  if ((uVar4 >> 0x21 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x100000000;
  }
  if ((uVar3 >> 0xf & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x2000000;
  }
  if ((uVar3 >> 8 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x1000000;
  }
  if ((uVar3 >> 9 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x200000000;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x400000000;
  }
  if ((uVar3 >> 0xb & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x800000000;
  }
  if ((uVar3 >> 0x11 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x4000000000000;
  }
  if ((uVar3 >> 0x15 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x20000000;
  }
  if ((int)uVar3 < 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x40000000000000;
  }
  if ((uVar3 >> 0x17 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x40000000000;
  }
  if ((uVar3 >> 0x18 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x100000000000000;
  }
  if ((uVar3 >> 0x19 & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x80000000000000;
  }
  if ((uVar4 >> 0x2b & 1) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x800000000000000;
  }
  if ((uVar2 >> 0xb & 1) == 0) {
    if ((param_1 & 0x201) != 0) {
      DAT_001b2b88 = DAT_001b2b88 | 0x300;
    }
    if ((uVar4 & 1) != 0 || (param_1 & 0x10000) != 0) {
      DAT_001b2b88 = DAT_001b2b88 | 0x40000;
    }
    if ((param_1 & 0x4008000) != 0) {
      DAT_001b2b88 = DAT_001b2b88 | 0x400000;
    }
    if ((uVar4 & 0x100004000) != 0) {
      DAT_001b2b88 = DAT_001b2b88 | 0x8000000;
    }
    uVar5 = DAT_001b2b88 | (ulong)(uVar3 << 0x13) & 0x80000000;
    if ((uVar4 & 2) != 0 && (param_1 & 0x400000) != 0) {
      uVar5 = uVar5 | 0x1000000000;
    }
    uVar5 = uVar5 | (param_1 & 0x20000) >> 4;
    goto LAB_0019d46c;
  }
  uVar4 = id_aa64pfr1_el1;
  if ((uVar4 & 0xf00) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x80000000000;
  }
  if ((uVar4 & 0xf0) == 0x10) {
    DAT_001b2b88 = DAT_001b2b88 | 0x1000000000000;
    if ((uVar4 & 0xf000000) == 0x2000000) goto LAB_0019d7b0;
LAB_0019d75c:
    uVar4 = id_aa64pfr0_el1;
    if ((~(uint)uVar4 & 0xf0000) == 0) goto LAB_0019d76c;
LAB_0019d7cc:
    DAT_001b2b88 = DAT_001b2b88 | 0x300;
    if ((uVar4 & 0xf00000000) != 0) goto LAB_0019d774;
  }
  else {
    if ((uVar4 & 0xf000000) != 0x2000000) goto LAB_0019d75c;
LAB_0019d7b0:
    DAT_001b2b88 = DAT_001b2b88 | 0x200000000000000;
    uVar4 = id_aa64pfr0_el1;
    if ((~(uint)uVar4 & 0xf0000) != 0) goto LAB_0019d7cc;
LAB_0019d76c:
    if ((uVar4 & 0xf00000000) != 0) {
LAB_0019d774:
      uVar4 = UnkSytemRegRead(3,0,0,4,4);
      if ((uVar4 & 0xf) == 1) {
        DAT_001b2b88 = DAT_001b2b88 | 0x1000000000;
      }
      else if ((uVar4 & 0xf) == 0) {
        DAT_001b2b88 = DAT_001b2b88 | 0x40000000;
      }
      if ((uVar4 & 0xf00000) != 0) {
        DAT_001b2b88 = DAT_001b2b88 | 0x80000000;
      }
    }
  }
  uVar4 = id_aa64isar0_el1;
  if ((uVar4 & 0xf00000000) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x2000;
  }
  uVar4 = id_aa64isar1_el1;
  uVar5 = uVar4 >> 0x14 & 0xf;
  if ((uVar4 & 0xf) != 0) {
    DAT_001b2b88 = DAT_001b2b88 | 0x40000;
  }
  if (uVar5 != 0) {
    if (uVar5 == 3) {
      DAT_001b2b88 = DAT_001b2b88 | 0x400000000400000;
    }
    else {
      DAT_001b2b88 = DAT_001b2b88 | 0x400000;
    }
  }
  uVar5 = DAT_001b2b88 | 0x800000000000;
  if ((uVar4 & 0xf0000000000) != 0x20000000000) {
    uVar5 = DAT_001b2b88;
  }
  if ((uVar4 & 0xf00000000000) != 0) {
    uVar5 = uVar5 | 0x8000000;
  }
  if (uVar4 >> 0x3c != 0) {
    if (uVar4 >> 0x3d == 0) {
      DAT_001b2b88 = uVar5 | 0x8008000000000000;
      return;
    }
    uVar1 = 0x38000000000000;
    if (uVar4 >> 0x3c < 3) {
      uVar1 = 0x18000000000000;
    }
    DAT_001b2b88 = uVar5 | uVar1 | 0x8000000000000000;
    return;
  }
LAB_0019d46c:
  DAT_001b2b88 = uVar5 | 0x8000000000000000;
  return;
}

