// rea decompile_all
// name: transcode::Transcode::onStop
// address: 0x17c540
// body: available
// range: 0x17c540-0x17c6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* transcode::Transcode::onStop() */

void __thiscall transcode::Transcode::onStop(Transcode *this)

{
  clock_t cVar1;
  long *plVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  thread *ptVar8;
  _tagEncodeThreadParam *this_00;
  uint uVar9;
  undefined4 uVar10;
  float fVar11;
  
  if (this[0x20] == (Transcode)0x0) {
    return;
  }
  cVar1 = clock();
  fVar11 = (float)(cVar1 - *(long *)(this + 0x38)) / 1e+06;
  log_message((__sFILE *)remove,"TimeCost: %5.2f sec.\n",(double)fVar11);
  lVar5 = *(long *)(this + 0x28);
  if (lVar5 == 0) {
    uVar7 = 0xffffffff;
    lVar6 = *(long *)(this + 0x30);
    if (lVar6 != 0) goto LAB_0017c5b4;
LAB_0017c5d0:
    uVar9 = 0xffffffff;
    if (lVar5 != 0) goto LAB_0017c5bc;
LAB_0017c5d8:
    uVar10 = 0xffffffff;
  }
  else {
    uVar7 = *(uint *)(lVar5 + 0x438);
    lVar6 = *(long *)(this + 0x30);
    if (lVar6 == 0) goto LAB_0017c5d0;
LAB_0017c5b4:
    uVar9 = *(uint *)(lVar6 + 0x314);
    if (lVar5 == 0) goto LAB_0017c5d8;
LAB_0017c5bc:
    uVar10 = *(undefined4 *)(lVar5 + 0x43c);
  }
  log_message((__sFILE *)remove,"decode_error_code = %d, encode_error_code = %d\n",(ulong)uVar7,
              (ulong)uVar9);
  plVar2 = *(long **)(this + 0x18);
  if (plVar2 != (long *)0x0) {
    if (*(long *)(this + 0x28) == 0) {
      iVar4 = -1;
    }
    else {
      iVar4 = (int)*(float *)(*(long *)(this + 0x28) + 0x420);
    }
    (**(code **)(*plVar2 + 8))(plVar2,uVar7,uVar9,(long)fVar11,this[0x21],iVar4,uVar10);
  }
  if (*(long *)(this + 0x28) != 0) {
    tthread::thread::join(*(thread **)(*(long *)(this + 0x28) + 0x428));
    pvVar3 = *(void **)(this + 0x28);
    ptVar8 = *(thread **)((long)pvVar3 + 0x428);
    if (ptVar8 == (thread *)0x0) {
LAB_0017c668:
      operator_delete(pvVar3);
    }
    else {
      tthread::thread::~thread(ptVar8);
      operator_delete(ptVar8);
      pvVar3 = *(void **)(this + 0x28);
      if (pvVar3 != (void *)0x0) goto LAB_0017c668;
    }
    *(undefined8 *)(this + 0x28) = 0;
  }
  if (*(undefined8 **)(this + 0x30) == (undefined8 *)0x0) goto LAB_0017c6c8;
  tthread::thread::join((thread *)**(undefined8 **)(this + 0x30));
  this_00 = *(_tagEncodeThreadParam **)(this + 0x30);
  ptVar8 = *(thread **)this_00;
  if (ptVar8 != (thread *)0x0) {
    tthread::thread::~thread(ptVar8);
    operator_delete(ptVar8);
    this_00 = *(_tagEncodeThreadParam **)(this + 0x30);
  }
  if (*(void **)(this_00 + 0xf0) == (void *)0x0) {
LAB_0017c6b4:
    encoder::_tagEncodeThreadParam::~_tagEncodeThreadParam(this_00);
    operator_delete(this_00);
  }
  else {
    operator_delete(*(void **)(this_00 + 0xf0));
    this_00 = *(_tagEncodeThreadParam **)(this + 0x30);
    if (this_00 != (_tagEncodeThreadParam *)0x0) goto LAB_0017c6b4;
  }
  *(undefined8 *)(this + 0x30) = 0;
LAB_0017c6c8:
  *(undefined2 *)(this + 0x20) = 0;
  return;
}

