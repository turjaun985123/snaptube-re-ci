// rea decompile_all
// name: FUN_0011c3f8
// address: 0x11c3f8
// body: available
// range: 0x11c3f8-0x11c6bb inclusive
// range: 0x11c700-0x11c7a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c7a0 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0011c618) */
/* WARNING: Removing unreachable block (ram,0x0011c620) */

ulong FUN_0011c3f8(long *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  ulong extraout_x13;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  ulong extraout_x15;
  ulong uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  byte local_370 [256];
  byte local_270 [512];
  long local_70;
  
  lVar6 = tpidr_el0;
  local_70 = *(long *)(lVar6 + 0x28);
  lVar2 = *param_1;
  uVar3 = param_1[1];
  lVar13 = param_1[2];
  uVar4 = *(uint *)(param_1 + 3);
  lVar14 = param_1[4];
  memset(local_270,0,0x200);
  memset(local_370,0,0x100);
  uVar9 = 0;
  uVar7 = extraout_x13;
  uVar11 = extraout_x15;
  iVar1 = -0x45ad8d89;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar12 = iVar1;
            uVar8 = (uint)uVar9;
            uVar10 = (uint)uVar11;
            iVar1 = iVar12;
            if (0x504d3008 < iVar12) break;
            if (iVar12 < -0x18da7aa0) {
              if (iVar12 == -0x4b92ea4d) {
                uVar9 = (ulong)(uVar8 + 1) & 0xff;
                bVar5 = local_270[uVar9];
                uVar11 = (ulong)(uVar10 + bVar5) & 0xff;
                local_270[uVar9] = local_270[uVar11];
                local_270[uVar11] = bVar5;
                *(byte *)(lVar14 + (uVar7 & 0xffffffff)) =
                     *(byte *)(lVar2 + (uVar7 & 0xffffffff)) ^
                     local_270[(ulong)((uint)local_270[uVar9] + (uint)bVar5) & 0xff];
                uVar7 = (ulong)((uint)uVar7 + 1);
                iVar1 = 0x73eaf80b;
              }
              else {
                iVar1 = 0x75993646;
                if ((iVar12 != -0x45ad8d89) && (iVar1 = iVar12, iVar12 == -0x3ac18fcc)) {
                  iVar1 = 0x5bf71cfc;
                }
              }
            }
            else if (iVar12 < 0x22514940) {
              if (iVar12 == -0x18da7aa0) {
                uVar11 = (ulong)(uVar10 + 1);
                iVar1 = 0x6f53fdb6;
              }
              else if (iVar12 == -0x5046b4) {
                bVar5 = local_270[uVar11 & 0xffffffff];
                uVar9 = (ulong)(uVar8 + bVar5 + (uint)local_370[uVar11 & 0xffffffff]) & 0xff;
                local_270[uVar11 & 0xffffffff] = local_270[uVar9];
                local_270[uVar9] = bVar5;
                iVar1 = -0x18da7aa0;
              }
            }
            else if (iVar12 == 0x22514940) {
              uVar9 = 0;
              uVar11 = 0;
              iVar1 = 0x6f53fdb6;
            }
            else if (iVar12 == 0x472f5cb8) {
              uVar9 = (ulong)(uVar8 + 1);
              iVar1 = 0x75993646;
            }
          }
          if (0x5bf71cfb < iVar12) break;
          if (iVar12 == 0x504d3009) {
            uVar10 = 0;
            if (uVar4 != 0) {
              uVar10 = uVar8 / uVar4;
            }
            local_270[uVar9] = (byte)uVar9;
            local_370[uVar9] = *(byte *)(lVar13 + (ulong)(uVar8 - uVar10 * uVar4));
            iVar1 = 0x472f5cb8;
          }
          else {
            if (iVar12 == 0x51ac33a6) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            if (iVar12 == 0x523f91aa) {
              uVar7 = 0;
              uVar9 = 0;
              uVar11 = 0;
              iVar1 = 0x73eaf80b;
            }
          }
        }
        if (iVar12 < 0x73eaf80b) break;
        if (iVar12 == 0x73eaf80b) {
          iVar1 = -0x4b92ea4d;
          if ((uint)uVar3 <= (uint)uVar7) {
            iVar1 = -0x3ac18fcc;
          }
        }
        else if (iVar12 == 0x75993646) {
          iVar1 = 0x504d3009;
          if (0xff < uVar8) {
            iVar1 = 0x22514940;
          }
        }
      }
      if (iVar12 != 0x6f53fdb6) break;
      iVar1 = -0x5046b4;
      if (0xff < uVar10) {
        iVar1 = 0x523f91aa;
      }
    }
  } while (iVar12 != 0x5bf71cfc);
  *(undefined1 *)(lVar14 + (uVar3 & 0xffffffff)) = 0;
  if (*(long *)(lVar6 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3 & 0xffffffff;
}

