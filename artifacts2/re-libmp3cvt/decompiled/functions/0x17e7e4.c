// rea decompile_all
// name: M4AMeta::testReadMeta
// address: 0x17e7e4
// body: available
// range: 0x17e7e4-0x17eb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e8a8 to 0x1a2820 log_message (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x17e9d4 to 0x1a1ff0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* M4AMeta::testReadMeta(char const*) */

void M4AMeta::testReadMeta(char *param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  long *__ptr;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  
  log_message((__sFILE *)remove,"[testReadMeta] file_path = %s\n",param_1);
  __ptr = (long *)readMeta(param_1);
  if (__ptr == (long *)0x0) {
    log_message((__sFILE *)remove,"[testReadMeta] read meta failed!\n");
    return;
  }
  uVar2 = *(uint *)(__ptr + 1);
  uVar7 = (ulong)uVar2;
  if (uVar2 == 0) {
    puVar6 = (undefined *)0x0;
LAB_0017e90c:
    puVar10 = (undefined *)0x0;
    puVar9 = (undefined *)0x0;
  }
  else {
    puVar5 = (undefined8 *)(*__ptr + 8);
    uVar8 = uVar7;
    do {
      if (((char *)puVar5[-1] != (char *)0x0) &&
         (iVar3 = strcasecmp((char *)puVar5[-1],"title"), iVar3 == 0)) {
        puVar6 = (undefined *)*puVar5;
        goto joined_r0x0017e8b0;
      }
      uVar8 = uVar8 - 1;
      puVar5 = puVar5 + 3;
    } while (uVar8 != 0);
    puVar6 = (undefined *)0x0;
joined_r0x0017e8b0:
    if (uVar2 == 0) goto LAB_0017e90c;
    puVar5 = (undefined8 *)(*__ptr + 8);
    uVar8 = uVar7;
    do {
      if (((char *)puVar5[-1] != (char *)0x0) &&
         (iVar3 = strcasecmp((char *)puVar5[-1],"album"), iVar3 == 0)) {
        puVar9 = (undefined *)*puVar5;
        goto joined_r0x0017e8f0;
      }
      uVar8 = uVar8 - 1;
      puVar5 = puVar5 + 3;
    } while (uVar8 != 0);
    puVar9 = (undefined *)0x0;
joined_r0x0017e8f0:
    if (uVar2 == 0) {
      puVar10 = (undefined *)0x0;
    }
    else {
      puVar5 = (undefined8 *)(*__ptr + 8);
      uVar8 = uVar7;
      do {
        if (((char *)puVar5[-1] != (char *)0x0) &&
           (iVar3 = strcasecmp((char *)puVar5[-1],"artist"), iVar3 == 0)) {
          puVar10 = (undefined *)*puVar5;
          goto joined_r0x0017ea1c;
        }
        uVar8 = uVar8 - 1;
        puVar5 = puVar5 + 3;
      } while (uVar8 != 0);
      puVar10 = (undefined *)0x0;
joined_r0x0017ea1c:
      if (uVar2 != 0) {
        puVar5 = (undefined8 *)(*__ptr + 8);
        uVar8 = uVar7;
        do {
          if (((char *)puVar5[-1] != (char *)0x0) &&
             (iVar3 = strcasecmp((char *)puVar5[-1],"date"), iVar3 == 0)) {
            puVar11 = (undefined *)*puVar5;
            goto joined_r0x0017ea6c;
          }
          uVar8 = uVar8 - 1;
          puVar5 = puVar5 + 3;
        } while (uVar8 != 0);
        puVar11 = (undefined *)0x0;
joined_r0x0017ea6c:
        if (uVar2 == 0) {
          puVar12 = (undefined *)0x0;
        }
        else {
          puVar5 = (undefined8 *)(*__ptr + 8);
          uVar8 = uVar7;
          do {
            if (((char *)puVar5[-1] != (char *)0x0) &&
               (iVar3 = strcasecmp((char *)puVar5[-1],"genre"), iVar3 == 0)) {
              puVar12 = (undefined *)*puVar5;
              goto LAB_0017eac4;
            }
            uVar8 = uVar8 - 1;
            puVar5 = puVar5 + 3;
          } while (uVar8 != 0);
          puVar12 = (undefined *)0x0;
LAB_0017eac4:
          if (uVar2 != 0) {
            puVar5 = (undefined8 *)(*__ptr + 8);
            do {
              if (((char *)puVar5[-1] != (char *)0x0) &&
                 (iVar3 = strcasecmp((char *)puVar5[-1],"cover"), iVar3 == 0)) {
                puVar4 = (undefined *)*puVar5;
                goto LAB_0017e918;
              }
              uVar7 = uVar7 - 1;
              puVar5 = puVar5 + 3;
            } while (uVar7 != 0);
          }
        }
        goto LAB_0017e914;
      }
    }
  }
  puVar12 = (undefined *)0x0;
  puVar11 = (undefined *)0x0;
LAB_0017e914:
  puVar4 = (undefined *)0x0;
LAB_0017e918:
  puVar1 = &DAT_0011b501;
  if (puVar6 != (undefined *)0x0) {
    puVar1 = puVar6;
  }
  log_message((__sFILE *)remove,"[testReadMeta] title = %s\n",puVar1);
  puVar6 = &DAT_0011b501;
  if (puVar9 != (undefined *)0x0) {
    puVar6 = puVar9;
  }
  log_message((__sFILE *)remove,"[testReadMeta] album = %s\n",puVar6);
  puVar6 = &DAT_0011b501;
  if (puVar10 != (undefined *)0x0) {
    puVar6 = puVar10;
  }
  log_message((__sFILE *)remove,"[testReadMeta] artist = %s\n",puVar6);
  puVar6 = &DAT_0011b501;
  if (puVar11 != (undefined *)0x0) {
    puVar6 = puVar11;
  }
  log_message((__sFILE *)remove,"[testReadMeta] date = %s\n",puVar6);
  puVar6 = &DAT_0011b501;
  if (puVar12 != (undefined *)0x0) {
    puVar6 = puVar12;
  }
  log_message((__sFILE *)remove,"[testReadMeta] genre = %s\n",puVar6);
  puVar6 = &DAT_0011b501;
  if (puVar4 != (undefined *)0x0) {
    puVar6 = puVar4;
  }
  log_message((__sFILE *)remove,"[testReadMeta] cover = %s\n",puVar6);
  mp4ff_tag_delete(__ptr);
  free(__ptr);
  return;
}

