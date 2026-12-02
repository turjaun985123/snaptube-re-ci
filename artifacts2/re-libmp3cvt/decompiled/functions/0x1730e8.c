// rea decompile_all
// name: mp4ff_atom_read_header
// address: 0x1730e8
// body: available
// range: 0x1730e8-0x173c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x173c24 to 0x1a1c50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mp4ff_atom_read_header
               (undefined8 param_1,undefined1 *param_2,undefined1 *param_3,byte *param_4)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined1 uVar6;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar4 = mp4ff_read_data(param_1,&local_50,8);
  if (iVar4 != 8) {
    uVar5 = 0;
    goto LAB_00173bfc;
  }
  *param_3 = 8;
  uVar5 = (long)(int)((uint)local_50 << 0x18) | (ulong)local_4f << 0x10 | (ulong)local_4e << 8 |
          (ulong)local_4d;
  if ((int)uVar5 == 1) {
    *param_3 = 0x10;
    uVar5 = mp4ff_read_int64(param_1);
  }
  if (param_4 == (byte *)0x0) {
    if (local_4c < 0x74) goto LAB_001731a0;
LAB_001731ec:
    if (local_4c == 0x74) {
      if ((local_4b != 0x72 || local_4a != 0x61) || (local_49 != 0x6b)) {
        if ((local_4b == 0x6b) && ((local_4a == 0x68 && (local_49 == 100)))) {
          uVar6 = 0x84;
        }
        else if (((local_4b == 0x72) && (local_4a == 0x65)) && (local_49 == 0x66)) {
          uVar6 = 0x85;
        }
        else if (((local_4b == 0x72) && (local_4a == 0x6b)) && (local_49 == 0x6e)) {
          uVar6 = 0x11;
        }
        else if (((local_4b == 0x6d) && (local_4a == 0x70)) && (local_49 == 0x6f)) {
          uVar6 = 0x15;
        }
        else if (((local_4b == 0x76) && (local_4a == 0x6e)) && (local_49 == 0x6e)) {
          uVar6 = 0xa1;
        }
        else if ((local_4b != 0x76 || local_4a != 0x73) || (local_49 != 0x68)) {
          if ((local_4b != 0x76 || local_4a != 0x65) || (local_49 != 0x6e)) {
            if (local_49 != 0x6e || (local_4b != 0x76 || local_4a != 0x73)) {
              if (local_49 != 0x73 || (local_4b != 0x76 || local_4a != 0x65)) {
                if (((local_4b == 0x66) && (local_4a == 0x68)) && (local_49 == 100)) {
                  uVar6 = 0xae;
                }
                else if (((local_4b == 0x72) && (local_4a == 0x75)) && (local_49 == 0x6e)) {
                  uVar6 = 0xaf;
                }
                else {
                  if (local_49 != 0x66 || (local_4b != 0x72 || local_4a != 0x61)) goto LAB_00173818;
                  uVar6 = 0x1b;
                }
              }
              else {
                uVar6 = 0xab;
              }
            }
            else {
              uVar6 = 0xaa;
            }
          }
          else {
            uVar6 = 0xa3;
          }
        }
        else {
          uVar6 = 0xa2;
        }
      }
      else {
        uVar6 = 2;
      }
    }
    else if (local_4c == 0xa9) {
      if (((local_4a == 0x61) && (local_4b == 0x6e)) && (local_49 == 0x6d)) {
        uVar6 = 9;
      }
      else if (((local_4b == 0x41) && (local_4a == 0x52)) && (local_49 == 0x54)) {
        uVar6 = 10;
      }
      else if (((local_4b == 0x77) && (local_4a == 0x72)) && (local_49 == 0x74)) {
        uVar6 = 0xb;
      }
      else if (((local_4b == 0x61) && (local_4a == 0x6c)) && (local_49 == 0x62)) {
        uVar6 = 0xc;
      }
      else if (((local_4a == 0x61) && (local_4b == 100)) && (local_49 == 0x79)) {
        uVar6 = 0xd;
      }
      else if (((local_4b == 0x74) && (local_4a == 0x6f)) && (local_49 == 0x6f)) {
        uVar6 = 0xe;
      }
      else if (((local_4b == 99) && (local_4a == 0x6d)) && (local_49 == 0x74)) {
        uVar6 = 0xf;
      }
      else if (((local_4b == 0x67) && (local_4a == 0x65)) && (local_49 == 0x6e)) {
        uVar6 = 0x10;
      }
      else if (((local_4b == 0x67) && (local_4a == 0x72)) && (local_49 == 0x70)) {
        uVar6 = 0x9e;
      }
      else {
        if (((local_4b != 0x6c) || (local_4a != 0x79)) || (local_49 != 0x72)) goto LAB_00173818;
        uVar6 = 0x9f;
      }
    }
    else {
LAB_00173818:
      if (((local_4c == 0x65) && (local_4b == 100)) && ((local_4a == 0x74 && (local_49 == 0x73)))) {
        uVar6 = 3;
      }
      else if (((local_4c == 0x65) && (local_4b == 0x6c)) &&
              ((local_4a == 0x73 && (local_49 == 0x74)))) {
        uVar6 = 0xb0;
      }
      else if ((((local_49 == 0x73) && (local_4c == 0x65)) && (local_4b == 0x73)) &&
              (local_4a == 100)) {
        uVar6 = 0x93;
      }
      else if (((local_4a == 0x79) && (local_4c == 0x66)) &&
              ((local_4b == 0x74 && (local_49 == 0x70)))) {
        uVar6 = 0x81;
      }
      else {
        if (((!(local_4c != 0x66 || local_4b != 0x72)) && (local_4a == 0x65)) && (local_49 == 0x65))
        goto LAB_001738dc;
        if ((((local_4c == 0x68) && (local_4b == 0x6d)) && (local_4a == 0x68)) && (local_49 == 100))
        {
          uVar6 = 0x89;
        }
        else if (((local_4c == 0x76) && (local_4b == 0x6d)) &&
                ((local_4a == 0x68 && (local_49 == 100)))) {
          uVar6 = 0x87;
        }
        else if (((local_4c == 0x75) && (local_4b == 100)) &&
                ((local_4a == 0x74 && (local_49 == 0x61)))) {
          uVar6 = 7;
        }
        else if ((((local_4c == 0x69) && (local_4b == 0x6c)) && (local_4a == 0x73)) &&
                (local_49 == 0x74)) {
          uVar6 = 8;
        }
        else if (((local_4c == 0x6e) && (local_4b == 0x61)) &&
                ((local_4a == 0x6d && (local_49 == 0x65)))) {
          uVar6 = 0x95;
        }
        else if (((local_4c == 100) && (local_4b == 0x61)) &&
                ((local_4a == 0x74 && (local_49 == 0x61)))) {
          uVar6 = 0x96;
        }
        else if ((((local_4a == 0x73) && (local_4c == 100)) && (local_4b == 0x69)) &&
                (local_49 == 0x6b)) {
          uVar6 = 0x12;
        }
        else if (((local_4c == 0x67) && (local_4b == 0x6e)) &&
                ((local_4a == 0x72 && (local_49 == 0x65)))) {
          uVar6 = 0x14;
        }
        else if (((local_49 == 0x72) && (local_4c == 99)) &&
                ((local_4b == 0x6f && (local_4a == 0x76)))) {
          uVar6 = 0x16;
        }
        else if ((((local_4a == 0x69) && (local_4c == 99)) && (local_4b == 0x70)) &&
                (local_49 == 0x6c)) {
          uVar6 = 0x13;
        }
        else if (((local_4c == 99) && (local_4b == 0x74)) &&
                ((local_4a == 0x74 && (local_49 == 0x73)))) {
          uVar6 = 0x97;
        }
        else if (((local_4c == 100) && (local_4b == 0x72)) &&
                ((local_4a == 0x6d && (local_49 == 0x73)))) {
          uVar6 = 0x17;
        }
        else if ((local_4a != 0x6d || (local_4c != 0x66 || local_4b != 0x72)) || (local_49 != 0x61))
        {
          if ((local_4c == 0x70) &&
             (((local_4b == 0x72 && (local_4a == 0x69)) && (local_49 == 0x76)))) {
            uVar6 = 0x9a;
          }
          else if (((local_4c == 0x69) && (local_4b == 0x76)) &&
                  ((local_4a == 0x69 && (local_49 == 0x76)))) {
            uVar6 = 0x99;
          }
          else if (((local_4c == 0x75) && (local_4b == 0x73)) &&
                  ((local_4a == 0x65 && (local_49 == 0x72)))) {
            uVar6 = 0x9b;
          }
          else if ((((local_4a == 0x79) && (local_4b == 0x65)) && (local_4c == 0x6b)) &&
                  (local_49 == 0x20)) {
            uVar6 = 0x9c;
          }
          else if (((local_4c == 0x61) && (local_4b == 0x41)) &&
                  ((local_4a == 0x52 && (local_49 == 0x54)))) {
            uVar6 = 0x9d;
          }
          else if (((local_4a == 0x73) && (local_4c == 100)) &&
                  ((local_4b == 0x65 && (local_49 == 99)))) {
            uVar6 = 0xa0;
          }
          else {
            uVar6 = 0xac;
            if (((local_49 != 0x74 || local_4a != 0x73) || local_4b != 99) || local_4c != 0x70) {
              uVar6 = 0xff;
            }
          }
        }
        else {
          uVar6 = 0x98;
        }
      }
    }
  }
  else {
    *param_4 = local_4c;
    param_4[1] = local_4b;
    param_4[2] = local_4a;
    param_4[3] = local_49;
    if (0x73 < local_4c) goto LAB_001731ec;
LAB_001731a0:
    if (local_4c == 0x6d) {
      if ((local_4b != 0x6f || local_4a != 0x6f) || (local_49 != 0x76)) {
        if ((local_4b == 0x69) && ((local_4a == 0x6e && (local_49 == 0x66)))) {
          uVar6 = 5;
        }
        else if (((local_4b == 100) && (local_4a == 0x69)) && (local_49 == 0x61)) {
          uVar6 = 4;
        }
        else if (((local_4b == 100) && (local_4a == 0x61)) && (local_49 == 0x74)) {
          uVar6 = 0x82;
        }
        else if (((local_4b == 100) && (local_4a == 0x68)) && (local_49 == 100)) {
          uVar6 = 0x86;
        }
        else if (((local_4b == 0x76) && (local_4a == 0x68)) && (local_49 == 100)) {
          uVar6 = 0x83;
        }
        else {
          bVar2 = local_4b != 0x70;
          bVar3 = local_4a != 0x34;
          if ((bVar2 || bVar3) || (local_49 != 0x61)) {
            if (local_49 != 0x76 || (bVar2 || bVar3)) {
              if (local_49 != 0x73 || (bVar2 || bVar3)) {
                if (((local_4b == 0x65) && (local_4a == 0x74)) && (local_49 == 0x61)) {
                  uVar6 = 0x94;
                }
                else if (local_49 != 0x66 || (local_4b != 0x6f || local_4a != 0x6f)) {
                  if (((local_4b == 0x66) && (local_4a == 0x68)) && (local_49 == 100)) {
                    uVar6 = 0xad;
                  }
                  else {
                    if (((local_4b != 0x76) || (local_4a != 0x65)) || (local_49 != 0x78))
                    goto LAB_00173818;
                    uVar6 = 0x1c;
                  }
                }
                else {
                  uVar6 = 0x1a;
                }
              }
              else {
                uVar6 = 0x92;
              }
            }
            else {
              uVar6 = 0x91;
            }
          }
          else {
            uVar6 = 0x90;
          }
        }
      }
      else {
        uVar6 = 1;
      }
      goto LAB_00173bf8;
    }
    if (local_4c != 0x73) goto LAB_00173818;
    if (((local_4b == 0x74) && (local_4a == 0x62)) && (local_49 == 0x6c)) {
      uVar6 = 6;
      goto LAB_00173bf8;
    }
    if (((local_4b == 0x6d) && (local_4a == 0x68)) && (local_49 == 100)) {
      uVar6 = 0x88;
      goto LAB_00173bf8;
    }
    bVar2 = local_4b == 0x74;
    bVar3 = local_4a == 0x73;
    if ((bVar2 && bVar3) && (local_49 == 100)) {
      uVar6 = 0x8a;
      goto LAB_00173bf8;
    }
    if (((local_4b == 0x74) && (local_4a == 0x74)) && (local_49 == 0x73)) {
      uVar6 = 0x8b;
      goto LAB_00173bf8;
    }
    if (((local_4b == 0x74) && (local_4a == 99)) && (local_49 == 0x6f)) {
      uVar6 = 0x8e;
      goto LAB_00173bf8;
    }
    if (local_49 == 99 && (bVar2 && bVar3)) {
      uVar6 = 0x8f;
      goto LAB_00173bf8;
    }
    if (local_49 == 0x7a && (bVar2 && bVar3)) {
      uVar6 = 0x8c;
      goto LAB_00173bf8;
    }
    if (((local_4b == 0x74) && (local_4a == 0x7a)) && (local_49 == 0x32)) {
      uVar6 = 0x8d;
      goto LAB_00173bf8;
    }
    if (((local_4b != 0x6b) || (local_4a != 0x69)) || (local_49 != 0x70)) {
      if (((local_4a == 0x6e) && (local_4b == 0x69)) && (local_49 == 0x66)) {
        uVar6 = 0x18;
      }
      else if (((local_4a == 0x68) && (local_4b == 99)) && (local_49 == 0x69)) {
        uVar6 = 0x19;
      }
      else if (((local_4b == 0x6f) && (local_4a == 0x6e)) && (local_49 == 0x6d)) {
        uVar6 = 0xa4;
      }
      else {
        bVar2 = local_4b != 0x6f;
        bVar3 = local_4a != 0x61;
        if ((bVar2 || bVar3) || (local_49 != 0x6c)) {
          if (local_49 != 0x72 || (bVar2 || bVar3)) {
            if (local_49 != 0x61 || (bVar2 || bVar3)) {
              if (((local_4b == 0x6f) && (local_4a == 99)) && (local_49 == 0x6f)) {
                uVar6 = 0xa8;
              }
              else {
                if (((local_4b != 0x6f) || (local_4a != 0x73)) || (local_49 != 0x6e))
                goto LAB_00173818;
                uVar6 = 0xa9;
              }
            }
            else {
              uVar6 = 0xa7;
            }
          }
          else {
            uVar6 = 0xa6;
          }
        }
        else {
          uVar6 = 0xa5;
        }
      }
      goto LAB_00173bf8;
    }
LAB_001738dc:
    uVar6 = 0xff;
  }
LAB_00173bf8:
  *param_2 = uVar6;
LAB_00173bfc:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}

