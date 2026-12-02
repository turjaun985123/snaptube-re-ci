// rea decompile_all
// name: NeAACDecInit
// address: 0x14be7c
// body: available
// range: 0x14be7c-0x14c123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14c120 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void NeAACDecInit(undefined1 *param_1,char *param_2,undefined4 param_3,ulong *param_4,byte *param_5)

{
  uint uVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  byte bVar9;
  int local_1e18;
  uint uStack_1e14;
  uint local_1e10;
  char local_1e04;
  undefined1 auStack_1de4 [5];
  char local_1ddf;
  undefined1 local_1dde;
  byte local_1ddc;
  undefined1 local_1dce;
  undefined1 uStack_1dc8;
  char local_1dc7;
  undefined1 local_1dc6;
  byte local_1d18;
  long local_58;
  
  lVar2 = tpidr_el0;
  uVar6 = 0xffffffffffffffff;
  local_58 = *(long *)(lVar2 + 0x28);
  if (((param_1 == (undefined1 *)0x0) || (param_4 == (ulong *)0x0)) || (param_5 == (byte *)0x0))
  goto LAB_0014c0f0;
  uVar3 = get_sr_index(*(undefined4 *)(param_1 + 0xdb0));
  param_1[3] = uVar3;
  param_1[4] = param_1[0xda8];
  uVar6 = get_sample_rate();
  *param_4 = uVar6 & 0xffffffff;
  *param_5 = 1;
  uVar6 = 0;
  if (param_2 == (char *)0x0) {
LAB_0014c074:
    bVar9 = 2;
    *param_5 = 2;
  }
  else {
    faad_initbits(&local_1e18,param_2,param_3);
    if (((*param_2 == 'A') && (param_2[1] == 'D')) && ((param_2[2] == 'I' && (param_2[3] == 'F'))))
    {
      param_1[1] = 1;
      get_adif_header(auStack_1de4,&local_1e18);
      faad_byte_align(&local_1e18);
      param_1[3] = local_1dc6;
      param_1[4] = local_1dc7 + '\x01';
      uVar6 = get_sample_rate();
      *param_4 = uVar6 & 0xffffffff;
      *param_5 = local_1d18;
      memcpy(param_1 + 0xb51,&uStack_1dc8,0x1d7);
      param_1[0xb50] = 1;
      iVar5 = faad_get_processed_bits(&local_1e18);
      uVar6 = (ulong)(iVar5 + 7U >> 3);
    }
    else {
      if (local_1e10 < 0xc) {
        uVar1 = local_1e18 << (ulong)(0xc - local_1e10 & 0x1f) & 0xfffU |
                uStack_1e14 >> (ulong)(local_1e10 + 0x14 & 0x1f);
      }
      else {
        uVar1 = (uint)(local_1e18 << (ulong)(-local_1e10 & 0x1f)) >> 0x14;
      }
      if (uVar1 == 0xfff) {
        local_1dce = param_1[0xdba];
        *param_1 = 1;
        adts_frame(auStack_1de4,&local_1e18);
        param_1[3] = local_1dde;
        param_1[4] = local_1ddf + '\x01';
        uVar7 = get_sample_rate();
        uVar6 = 0;
        *param_4 = uVar7 & 0xffffffff;
        bVar9 = 2;
        if (local_1ddc < 7) {
          bVar9 = local_1ddc;
        }
        *param_5 = bVar9;
      }
      else {
        uVar6 = 0;
      }
    }
    faad_endbits(&local_1e18);
    if (local_1e04 != '\0') {
      uVar6 = 0xffffffffffffffff;
      goto LAB_0014c0f0;
    }
    bVar9 = *param_5;
    if (bVar9 == 1) goto LAB_0014c074;
  }
  param_1[5] = bVar9;
  if (*param_4 < 0x5dc1) {
    if (param_1[0xdbb] == '\0') {
      *param_4 = *param_4 << 1;
      param_1[0x559] = 1;
    }
  }
  else if (param_1[0xdbb] == '\0') {
    param_1[0x55a] = 1;
  }
  uVar8 = filter_bank_init(*(undefined2 *)(param_1 + 10));
  *(undefined8 *)(param_1 + 0x148) = uVar8;
  if (param_1[4] == '\x17') {
    *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) >> 1;
  }
  cVar4 = can_decode_ot();
  if (cVar4 < '\0') {
    uVar6 = 0xffffffffffffffff;
  }
LAB_0014c0f0:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

