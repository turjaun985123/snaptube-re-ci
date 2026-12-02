// rea decompile_all
// name: FUN_0013e40c
// address: 0x13e40c
// body: available
// range: 0x13e40c-0x13eb3b inclusive
// range: 0x13eb84-0x13ecaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0013eb3c) */

ulong FUN_0013e40c(ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  FILE *__stream;
  size_t __size;
  void *__ptr;
  size_t sVar9;
  size_t sVar10;
  ulong uVar11;
  char *pcVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  
  lVar6 = DAT_001512b0;
  lVar5 = DAT_001512a8;
  lVar4 = DAT_001512a0;
  lVar3 = DAT_00151298;
  lVar2 = DAT_00151290;
  lVar1 = DAT_00151288;
  lVar14 = DAT_00151280;
  if (*(int *)(DAT_001512b8 + -0x875128) == 0) {
    param_1 = FUN_00115304(DAT_001512c0 + -0x875128,DAT_00151280 + -0x875128,
                           DAT_001512c8 + -0x875128);
    *(undefined4 *)(DAT_001512b8 + -0x875128) = 1;
  }
  if (*(int *)(DAT_001512d0 + -0x875128) == 0) {
    param_1 = FUN_00115304(DAT_001512d8 + -0x875128,DAT_00151288 + -0x875128,
                           DAT_001512e0 + -0x875128);
    *(undefined4 *)(DAT_001512d0 + -0x875128) = 1;
  }
  if (*(int *)(DAT_001512e8 + -0x875128) == 0) {
    param_1 = FUN_00115304(DAT_001512f0 + -0x875128,DAT_00151290 + -0x875128,
                           DAT_001512f8 + -0x875128);
    *(undefined4 *)(DAT_001512e8 + -0x875128) = 1;
  }
  if (*(int *)(DAT_00151300 + -0x875128) == 0) {
    param_1 = FUN_00115304(DAT_00151308 + -0x875128,DAT_00151298 + -0x875128,
                           DAT_00151310 + -0x875128);
    *(undefined4 *)(DAT_00151300 + -0x875128) = 1;
  }
  if (*(int *)(DAT_00151318 + -0x875128) == 0) {
    param_1 = FUN_00115304(DAT_00151320 + -0x875128,DAT_001512a0 + -0x875128,
                           DAT_00151328 + -0x875128);
    *(undefined4 *)(DAT_00151318 + -0x875128) = 1;
  }
  if (*(int *)(DAT_00151330 + -0x875128) == 0) {
    param_1 = FUN_00115304(DAT_00151338 + -0x875128,DAT_001512a8 + -0x875128,
                           DAT_00151340 + -0x875128);
    *(undefined4 *)(DAT_00151330 + -0x875128) = 1;
  }
  if (*(int *)(DAT_00151348 + -0x875128) == 0) {
    param_1 = FUN_00115304(DAT_00151350 + -0x875128,DAT_001512b0 + -0x875128,
                           DAT_00151358 + -0x875128);
    *(undefined4 *)(DAT_00151348 + -0x875128) = 1;
  }
  if (*(char *)(DAT_00151360 + -0x875128) != '\0') {
    return param_1;
  }
  pcVar12 = (char *)(lVar3 + -0x875128);
  __stream = fopen((char *)(lVar14 + -0x875128),pcVar12);
  if ((__stream == (FILE *)0x0) &&
     (__stream = fopen((char *)(lVar1 + -0x875128),pcVar12), __stream == (FILE *)0x0)) {
    __stream = fopen((char *)(lVar2 + -0x875128),pcVar12);
    uVar11 = 0;
    if (__stream == (FILE *)0x0) goto LAB_0013eac0;
  }
  fseek(__stream,0,2);
  __size = ftell(__stream);
  if ((0xfffffffffff7ffff < __size - 0x80001) && (__ptr = malloc(__size), __ptr != (void *)0x0)) {
    fseek(__stream,0,0);
    sVar9 = fread(__ptr,1,__size,__stream);
    if (sVar9 == 0) {
      free(__ptr);
      uVar8 = fclose(__stream);
      *(undefined1 *)(DAT_00151360 + -0x875128) = 1;
      return (ulong)uVar8;
    }
    iVar13 = 1;
    do {
      if (iVar13 == 3) {
        pcVar12 = (char *)(lVar6 + -0x875128);
      }
      else if (iVar13 == 2) {
        pcVar12 = (char *)(lVar5 + -0x875128);
      }
      else if (iVar13 == 1) {
        pcVar12 = (char *)(lVar4 + -0x875128);
      }
      else {
        pcVar12 = (char *)0x0;
      }
      sVar9 = strlen(pcVar12);
      if (sVar9 <= __size) {
        sVar9 = strlen(pcVar12);
        sVar10 = strlen(pcVar12);
        lVar14 = 0;
        iVar15 = 0;
        do {
          iVar7 = memcmp((void *)((long)__ptr + lVar14),pcVar12,sVar9);
          if (iVar7 == 0) {
            if (0 < iVar15) {
              free(__ptr);
              uVar8 = fclose(__stream);
              *(undefined1 *)(DAT_00151368 + -0x875128) = 1;
              *(undefined1 *)(DAT_00151370 + -0x875128) = 1;
              *(undefined1 *)(DAT_00151360 + -0x875128) = 1;
              return (ulong)uVar8;
            }
            iVar15 = iVar15 + 1;
          }
          lVar14 = lVar14 + 1;
        } while (sVar10 + lVar14 <= __size);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 4);
    free(__ptr);
    uVar8 = fclose(__stream);
    return (ulong)uVar8;
  }
  uVar8 = fclose(__stream);
  uVar11 = (ulong)uVar8;
LAB_0013eac0:
  *(undefined1 *)(DAT_00151360 + -0x875128) = 1;
  return uVar11;
}

