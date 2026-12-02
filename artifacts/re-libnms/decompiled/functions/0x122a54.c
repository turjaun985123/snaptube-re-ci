// rea decompile_all
// name: FUN_00122a54
// address: 0x122a54
// body: available
// range: 0x122a54-0x1232f7 inclusive
// range: 0x12334c-0x1234cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1234c8 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00123408) */
/* WARNING: Removing unreachable block (ram,0x0012341c) */

uint FUN_00122a54(void)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  int unaff_w20;
  uint unaff_w22;
  undefined4 local_84;
  undefined8 local_80;
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar3 = FUN_0011ac74(&DAT_00152104);
  iVar1 = -0x36b2162;
LAB_00122ad8:
  iVar4 = iVar1;
  iVar1 = iVar4;
  if (-0x36b2163 < iVar4) {
    if (iVar4 < 0x32b009d7) {
      if (iVar4 < 0xef7af36) {
        if (iVar4 < 0x231cfbd) {
          if (iVar4 == -0x36b2162) {
            iVar1 = 0x3cb0fb54;
            if (iVar3 != 0x10) {
              iVar1 = 0x1bad84f1;
            }
          }
          else if (iVar4 == -0x2cacf6b) {
            FUN_0013de58(0x16a,unaff_w20,0xf);
            FUN_0013de58(0x16a,unaff_w20,9);
            iVar1 = 0x6b5642e0;
          }
          else if (iVar4 == -0x29b41cf) {
            iVar4 = FUN_00117190(unaff_w20,&local_6c,1);
            iVar1 = -0x576fcf18;
            if (iVar4 != 0) {
              iVar1 = 0x1dd89d91;
            }
          }
          goto LAB_00122ad8;
        }
        if (iVar4 < 0xd117d30) {
          iVar1 = -0x51bef047;
          if ((iVar4 != 0x231cfbd) && (iVar1 = iVar4, iVar4 == 0xb409a57)) {
            iVar1 = 0xef7af36;
          }
          goto LAB_00122ad8;
        }
        if (iVar4 != 0xd117d30) {
          if (iVar4 == 0xdcd09d5) {
            iVar1 = -0x585ce71f;
            if (unaff_w20 != 0) {
              iVar1 = -0x5f9e9d65;
            }
          }
          goto LAB_00122ad8;
        }
        unaff_w20 = thunk_FUN_0011b544();
      }
      else {
        if (iVar4 < 0x1dd89d91) {
          if (iVar4 == 0xef7af36) {
            iVar1 = 0x76ea9d01;
          }
          else if (iVar4 == 0x1bad84f1) {
            iVar1 = -0x7028fa93;
            if (DAT_00150f38 != 10) {
              iVar1 = 0x2b08b324;
            }
          }
          else if (iVar4 == 0x1bf5c74b) {
            iVar1 = -0x1eb84fae;
          }
          goto LAB_00122ad8;
        }
        if (iVar4 < 0x2b08b324) {
          if (iVar4 == 0x1dd89d91) {
            iVar1 = 0x47d9330a;
            if ((local_80 & 0x100000000) == 0) {
              iVar1 = 0x231cfbd;
            }
          }
          else if (iVar4 == 0x25e69e21) {
            iVar1 = -0xf2c3f72;
          }
          goto LAB_00122ad8;
        }
        if (iVar4 == 0x2b08b324) {
          iVar1 = -0x7028fa93;
          if (DAT_00150f38 != 1) {
            iVar1 = -0x38a521ed;
          }
          goto LAB_00122ad8;
        }
        if (iVar4 != 0x326839aa) goto LAB_00122ad8;
      }
      iVar1 = 0x32b009d7;
      goto LAB_00122ad8;
    }
    if (iVar4 < 0x5fcdc01a) {
      if (iVar4 < 0x47d9330a) {
        if (iVar4 < 0x3a882616) {
          if (iVar4 == 0x32b009d7) {
            iVar1 = 0xdcd09d5;
          }
          else if (iVar4 == 0x3648a5d4) {
            if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return unaff_w22;
          }
        }
        else if (iVar4 == 0x3a882616) {
          iVar1 = -0x69fd07f1;
          if ((local_6c & 0x7f) != 0) {
            iVar1 = 0xb409a57;
          }
        }
        else if (iVar4 == 0x3cb0fb54) {
          unaff_w22 = 0x42;
LAB_00123274:
          iVar1 = 0x3648a5d4;
        }
      }
      else if (iVar4 < 0x4dc6cb53) {
        iVar1 = -0xf2c3f72;
        if ((iVar4 != 0x47d9330a) && (iVar1 = iVar4, iVar4 == 0x4c6e73f8)) {
          local_80 = 0;
LAB_001230b8:
          iVar1 = -0x69204ed1;
        }
      }
      else {
        iVar1 = 0x1bf5c74b;
        if (iVar4 != 0x4dc6cb53) {
          iVar6 = 0x59c83801;
          goto LAB_00122fe8;
        }
      }
    }
    else {
      if (iVar4 < 0x6d2f7c90) {
        if (iVar4 == 0x5fcdc01a) {
          DAT_00150f38 = FUN_00122934();
          FUN_0011adac(&DAT_00152104);
        }
        else {
          if (iVar4 == 0x6a0da53c) goto LAB_00123274;
          if (iVar4 != 0x6b5642e0) goto LAB_00122ad8;
        }
        iVar1 = -0x6bb30df5;
        unaff_w22 = DAT_00150f38;
        goto LAB_00122ad8;
      }
      if (iVar4 < 0x76ea9d01) {
        iVar1 = 0x1bf5c74b;
        if (iVar4 != 0x6d2f7c90) {
          iVar6 = 0x7563dc6a;
LAB_00122c9c:
          iVar1 = iVar4;
          if (iVar4 == iVar6) {
            iVar1 = -0x29b41cf;
          }
        }
      }
      else if (iVar4 == 0x76ea9d01) {
        DAT_00150f38 = 0x32;
        iVar1 = -0x2e914a3c;
      }
      else if (iVar4 == 0x77ee57ac) {
        iVar1 = -0x39c1344b;
      }
    }
    goto LAB_00122ad8;
  }
  if (iVar4 < -0x43b7131c) {
    if (iVar4 < -0x5f9e9d65) {
      if (iVar4 < -0x6bb30df5) {
        if (iVar4 == -0x7a77ed37) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (iVar4 == -0x7028fa93) {
          FUN_0011adac(&DAT_00152104);
          unaff_w22 = DAT_00150f38;
          goto LAB_00123274;
        }
        if (iVar4 == -0x6e168d6e) {
          FUN_0011adac(&DAT_00152104);
LAB_00122f88:
          iVar1 = -0x5cc8497e;
        }
      }
      else if (iVar4 < -0x69fd07f1) {
        if (iVar4 != -0x6bb30df5) {
          iVar6 = -0x6b37f864;
          goto LAB_00122c9c;
        }
        iVar1 = 0x6a0da53c;
      }
      else if (iVar4 == -0x69fd07f1) {
        DAT_00150f38 = local_6c >> 8 & 0xff;
        iVar1 = -0x5c7d707;
      }
      else if (iVar4 == -0x69204ed1) {
        iVar1 = 0x7563dc6a;
      }
    }
    else if (iVar4 < -0x576fcf18) {
      if (iVar4 == -0x5f9e9d65) {
        iVar1 = 0x6d2f7c90;
        if (unaff_w20 != -1) {
          iVar1 = 0x4c6e73f8;
        }
      }
      else if (iVar4 == -0x5cc8497e) {
        iVar1 = -0x2cacf6b;
      }
      else {
        iVar6 = -0x585ce71f;
LAB_00122fe8:
        iVar1 = iVar4;
        if (iVar4 == iVar6) {
          iVar1 = -0x4a734a8f;
        }
      }
    }
    else if (iVar4 < -0x50e04b03) {
      if (iVar4 == -0x576fcf18) {
        FUN_00116810(50000);
        iVar1 = -0x50e04b03;
        if ((int)local_80 != 3) {
          iVar1 = -0x6b37f864;
        }
        local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
      }
      else if (iVar4 == -0x51bef047) {
        iVar1 = 0x3a882616;
      }
    }
    else if (iVar4 == -0x50e04b03) {
      local_80 = CONCAT44(1,(int)local_80);
      iVar1 = 0x1dd89d91;
    }
    else if (iVar4 == -0x4a734a8f) {
      iVar1 = -0x28925763;
    }
    goto LAB_00122ad8;
  }
  if (iVar4 < -0x2e086da9) {
    if (iVar4 < -0x38a521ed) {
      iVar1 = -0x51bef047;
      if (((iVar4 != -0x43b7131c) && (iVar1 = 0xef7af36, iVar4 != -0x42651725)) &&
         (iVar1 = iVar4, iVar4 == -0x39c1344b)) {
        FUN_0013de58(0x146,local_84);
        iVar1 = -0x5f9e9d65;
      }
      goto LAB_00122ad8;
    }
    if (-0x349757f0 < iVar4) {
      if (iVar4 == -0x349757ef) {
        DAT_00150f38 = 0x2c;
        iVar1 = -0x6e168d6e;
      }
      else if (iVar4 == -0x2e914a3c) {
        iVar1 = -0x6e168d6e;
      }
      goto LAB_00122ad8;
    }
    if (iVar4 == -0x38a521ed) {
      local_6c = 0xff;
      uVar5 = FUN_00119720();
      iVar1 = 0xd117d30;
      if ((uVar5 & 1) == 0) {
        iVar1 = 0x5fcdc01a;
      }
      goto LAB_00122ad8;
    }
    if (iVar4 != -0x35754325) goto LAB_00122ad8;
  }
  else {
    if (-0xf2c3f73 < iVar4) {
      if (iVar4 < -0xaa17ca4) {
        if (iVar4 == -0xf2c3f72) {
          iVar1 = -0x349757ef;
        }
        else if (iVar4 == -0xda4eb31) goto LAB_00122f88;
      }
      else {
        iVar1 = -0x2e914a3c;
        if ((iVar4 != -0xaa17ca4) && (iVar1 = iVar4, iVar4 == -0x5c7d707)) {
          iVar1 = -0xaa17ca4;
        }
      }
      goto LAB_00122ad8;
    }
    if (-0x1eb84faf < iVar4) {
      if (iVar4 == -0x1eb84fae) {
        DAT_00150f38 = 0x21;
        FUN_0011adac(&DAT_00152104);
        iVar1 = 0x6b5642e0;
      }
      else if (iVar4 == -0x121b4a34) goto LAB_001230b8;
      goto LAB_00122ad8;
    }
    iVar1 = -0x5c7d707;
    if ((iVar4 == -0x2e086da9) || (iVar1 = iVar4, iVar4 != -0x28925763)) goto LAB_00122ad8;
    local_84 = FUN_00122934();
  }
  iVar1 = 0x77ee57ac;
  goto LAB_00122ad8;
}

