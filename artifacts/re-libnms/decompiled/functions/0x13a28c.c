// rea decompile_all
// name: FUN_0013a28c
// address: 0x13a28c
// body: available
// range: 0x13a28c-0x13cd7f inclusive
// range: 0x13cdc0-0x13da43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13da40 to 0x13fce0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0013d294) */
/* WARNING: Removing unreachable block (ram,0x0013d2a8) */

void FUN_0013a28c(undefined8 *param_1)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  undefined1 auStack_1e0 [8];
  long local_1d8;
  undefined8 *local_1d0;
  undefined4 local_1c4;
  undefined4 local_1c0;
  int local_1bc;
  int *local_1b8;
  int *local_1b0;
  int *local_1a8;
  int *local_1a0;
  int *local_198;
  int *local_190;
  long *local_188;
  long *local_180;
  long *local_178;
  long *local_170;
  int *local_168;
  long *local_160;
  long *local_158;
  long *local_150;
  long *local_148;
  long *local_140;
  long *local_138;
  long *local_130;
  long *local_128;
  long *local_120;
  int *local_118;
  int *local_110;
  int *local_108;
  int *local_100;
  int *local_f8;
  int *local_f0;
  long *local_e8;
  long *local_e0;
  int *local_d8;
  long *local_d0;
  int *local_c8;
  long *local_c0;
  long *local_b8;
  int *local_b0;
  int *local_a8;
  int *local_a0;
  long *local_98;
  long *local_90;
  int *local_88;
  int *local_80;
  int local_74;
  long local_70;
  
  piVar2 = (int *)auStack_1e0;
  local_1d8 = tpidr_el0;
  local_70 = *(long *)(local_1d8 + 0x28);
  local_1bc = DAT_00152848;
  iVar4 = 0x754105e2;
  local_1d0 = param_1;
LAB_0013a31c:
  do {
    while (iVar8 = iVar4, iVar4 = iVar8, 0x6816c05 < iVar8) {
      if (iVar8 < 0x45032e0b) {
        if (iVar8 < 0x2817a53a) {
          if (iVar8 < 0x153c796c) {
            if (iVar8 < 0x10285aa8) {
              if (iVar8 < 0x9a58aa7) {
                if (iVar8 == 0x6816c06) {
                  iVar4 = 0x75132c7f;
                  if (DAT_001523d0 != (void *)0x0) {
                    iVar4 = 0x30906c84;
                  }
                }
                else if (iVar8 == 0x767e7f6) {
                  lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
                  *local_178 = lVar5;
                  lVar5 = FUN_00115b24(*local_178);
                  iVar4 = 0x5c07b116;
                  if (lVar5 != 0) {
                    iVar4 = 0x32dbd593;
                  }
                }
                else if (iVar8 == 0x7eb4d67) {
                  iVar4 = -0x5b7aedc6;
                  if (*local_1a8 != 0xe0) {
                    iVar4 = 0x1fe21884;
                  }
                }
              }
              else if (iVar8 < 0xdfe3f21) {
                if (iVar8 == 0x9a58aa7) {
                  iVar4 = 0x14de8a6f;
                }
                else if (iVar8 == 0xce21171) {
                  uVar6 = FUN_00128fa8(*(undefined8 *)local_1b0,*(undefined8 *)local_1a0);
                  *(undefined8 *)local_190 = uVar6;
                  iVar4 = -0x32bc0faa;
                }
              }
              else if (iVar8 == 0xdfe3f21) {
                FUN_0011c7a4(&DAT_0011015b,0x12,&DAT_0011016d,4,local_a8);
                FUN_0011c7a4(&DAT_00110171,0x26,&DAT_00110197,4,local_a0);
                lVar5 = FUN_0011a0d8(*(undefined8 *)local_1b0,local_b0,*(undefined8 *)local_1a0,
                                     local_a8,local_a0);
                *local_90 = lVar5;
                *local_98 = *local_90;
                iVar4 = -0x512eff57;
                if (*local_98 != 0) {
                  iVar4 = 0x163d0a00;
                }
              }
              else if (iVar8 == 0xf37bd6f) {
                iVar4 = 0x6a157f5c;
              }
            }
            else if (iVar8 < 0x14a569f3) {
              if (iVar8 < 0x12e701aa) {
                if (iVar8 == 0x10285aa8) {
                  iVar4 = 0x54ea3770;
                  if (*local_1a8 != 0x9b) {
                    iVar4 = 0x39014888;
                  }
                }
                else if (iVar8 == 0x10b2e8df) {
                  iVar4 = 0x59099d15;
                }
              }
              else {
                iVar4 = -0x401e0b44;
                if ((iVar8 != 0x12e701aa) && (iVar4 = iVar8, iVar8 == 0x13051304)) {
                  free((void *)*local_e8);
                  *local_e8 = 0;
                  iVar4 = 0x1f4b2026;
                }
              }
            }
            else if (iVar8 < 0x14de8a6f) {
              if (iVar8 == 0x14a569f3) {
                iVar4 = 0x69488330;
              }
              else if (iVar8 == 0x14b8ca08) {
                uVar6 = FUN_00129038(*(undefined8 *)local_1b0,*(undefined8 *)local_1a0);
                *(undefined8 *)local_190 = uVar6;
                iVar4 = -0x4ca3ba2;
              }
            }
            else {
              iVar4 = 0x742b1b4c;
              if ((iVar8 != 0x14de8a6f) && (iVar4 = iVar8, iVar8 == 0x14ecaa69)) {
                iVar4 = 0x14b8ca08;
                if (*local_1a8 != 0x12d) {
                  iVar4 = 0x40c754c7;
                }
              }
            }
          }
          else if (iVar8 < 0x1c243f66) {
            if (iVar8 < 0x1652f03b) {
              if (iVar8 == 0x153c796c) {
                DAT_001523a8 = *local_168;
                iVar4 = 0x53a65ffe;
              }
              else if (iVar8 == 0x15e20e5b) {
                iVar4 = -0x46f28506;
                if (*local_1a8 != 0x6a) {
                  iVar4 = 0x37333432;
                }
              }
              else if (iVar8 == 0x163d0a00) {
                iVar4 = 0x58bca08c;
                if ((char)*local_b0 != '\0') {
                  iVar4 = -0x512eff57;
                }
              }
            }
            else if (iVar8 < 0x1974bd94) {
              if (iVar8 == 0x1652f03b) {
                DAT_001516c0 = *local_140;
                iVar4 = -0xc2fb99a;
              }
              else if (iVar8 == 0x1685cdcc) {
                iVar4 = -0x2b60f3fd;
              }
            }
            else if (iVar8 == 0x1974bd94) {
              iVar4 = -0x54206b01;
              if (*local_1a8 != 200) {
                iVar4 = 0x2817a53a;
              }
            }
            else if (iVar8 == 0x1a398022) {
              DAT_00152500 = DAT_00152500 + 1;
              *(undefined8 *)local_118 = *(undefined8 *)local_198;
              uVar6 = (**(code **)(**(long **)local_1b0 + 0x568))
                                (*(long **)local_1b0,*(undefined8 *)local_118,0);
              *(undefined8 *)local_110 = uVar6;
              uVar6 = (**(code **)(**(long **)local_1b0 + 0x568))
                                (*(long **)local_1b0,*(undefined8 *)local_118,1);
              *(undefined8 *)local_108 = uVar6;
              uVar6 = FUN_001397d8(*(undefined8 *)local_1b0,0,*(undefined8 *)local_1a0,
                                   *(undefined8 *)local_110,*(undefined8 *)local_108);
              *(undefined8 *)local_190 = uVar6;
              iVar4 = -0xf4c3aa8;
            }
          }
          else if (iVar8 < 0x240f5390) {
            if (iVar8 < 0x1f4b2026) {
              if (iVar8 == 0x1c243f66) {
                lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
                *local_130 = lVar5;
                iVar4 = 0x7f0b7413;
                if (*local_130 != 0) {
                  iVar4 = -0x6019eb2a;
                }
              }
              else if (iVar8 == 0x1db14921) {
                free((void *)*local_188);
                *local_188 = 0;
                iVar4 = -0x7c294c2b;
              }
            }
            else if (iVar8 == 0x1f4b2026) {
              iVar4 = -0x7e0961ea;
              if (*local_e0 != 0) {
                iVar4 = 0x4f7fcfee;
              }
            }
            else if (iVar8 == 0x1fe21884) {
              iVar4 = -0x756fcc2a;
              if (*local_1a8 != 0x9a) {
                iVar4 = -0x65cb4f08;
              }
            }
          }
          else if (iVar8 < 0x258b659d) {
            iVar4 = 0x2bd18daa;
            if ((iVar8 != 0x240f5390) && (iVar4 = iVar8, iVar8 == 0x24e6368a)) {
              iVar4 = 0x49f860c8;
            }
          }
          else if (iVar8 == 0x258b659d) {
            iVar4 = 0x6f732c15;
            if (DAT_001523c8 != (void *)0x0) {
              iVar4 = -0x417d3b8;
            }
          }
          else if (iVar8 == 0x26eebba6) {
            iVar4 = -0x5d0efcab;
          }
        }
        else if (iVar8 < 0x3749387f) {
          if (iVar8 < 0x2efcbc6e) {
            if (iVar8 < 0x2b608243) {
              if (iVar8 == 0x2817a53a) {
                iVar4 = 0x1a398022;
                if (*local_1a8 != 0xde) {
                  iVar4 = -0xa2addd6;
                }
              }
              else if (iVar8 == 0x2856996b) {
                DAT_001516d0 = *local_148;
                iVar4 = -0x30fa9029;
              }
              else if (iVar8 == 0x296ceef8) {
                iVar4 = -0x4ad70542;
                if (*local_1a8 != 0x9f) {
                  iVar4 = 0x5b70925f;
                }
              }
            }
            else if (iVar8 < 0x2dff534e) {
              if (iVar8 == 0x2b608243) {
                iVar4 = FUN_001361f4(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
                *local_100 = iVar4;
                uVar6 = FUN_00119acc(*(undefined8 *)local_1b0,*local_100);
                *(undefined8 *)local_1b8 = uVar6;
                *local_f8 = 1;
                iVar4 = 0x2efcbc6e;
              }
              else if (iVar8 == 0x2bd18daa) {
                iVar4 = 0x10b2e8df;
              }
            }
            else if (iVar8 == 0x2dff534e) {
              iVar4 = -0x2d5bc29b;
              if (DAT_001523b0 != (void *)0x0) {
                iVar4 = -0x78f9c52f;
              }
            }
            else if (iVar8 == 0x2ea75356) {
              iVar4 = 0x5571f911;
              if (DAT_001523d0 != (void *)0x0) {
                iVar4 = 0x6816c06;
              }
            }
          }
          else if (iVar8 < 0x361024be) {
            if (iVar8 < 0x32dbd593) {
              if (iVar8 == 0x2efcbc6e) {
                local_1c0 = 99;
                local_1c4 = 0x16a;
                iVar4 = -0x412baabd;
              }
              else if (iVar8 == 0x30906c84) {
                free(DAT_001523d0);
                DAT_001523d0 = (void *)0x0;
                iVar4 = 0x75132c7f;
              }
            }
            else if (iVar8 == 0x32dbd593) {
              DAT_001523c0 = FUN_001162c0(*local_178);
              iVar4 = 0x3905200a;
            }
            else if (iVar8 == 0x3558a786) {
              iVar4 = FUN_00135c40();
              *local_f0 = iVar4;
              uVar6 = FUN_00117da4(*(undefined8 *)local_1b0,*local_f0);
              *(undefined8 *)local_1b8 = uVar6;
              *local_f8 = 1;
              iVar4 = 0x2efcbc6e;
            }
          }
          else if (iVar8 < 0x36de0eed) {
            iVar4 = -0x36b4acc8;
            if ((iVar8 != 0x361024be) && (iVar4 = iVar8, iVar8 == 0x368b38f8)) {
              iVar4 = 0x10b2e8df;
            }
          }
          else if (iVar8 == 0x36de0eed) {
            iVar4 = -0x54e8952e;
          }
          else if (iVar8 == 0x37333432) {
            iVar4 = -0x2fee746f;
            if (*local_1a8 != 0x6b) {
              iVar4 = 0x476d47ad;
            }
          }
        }
        else if (iVar8 < 0x3e27ef94) {
          if (iVar8 < 0x394ffb40) {
            if (iVar8 < 0x39014888) {
              if (iVar8 == 0x3749387f) {
                iVar4 = 0x624c7594;
                if (DAT_00152480 != (void *)0x0) {
                  iVar4 = -0x47294bd8;
                }
              }
              else if (iVar8 == 0x38192d20) {
                iVar4 = -0x5774f585;
                if (*local_1a8 != 0x9e) {
                  iVar4 = 0x296ceef8;
                }
              }
            }
            else if (iVar8 == 0x39014888) {
              iVar4 = -0x5944883;
              if (*local_1a8 != 0x9c) {
                iVar4 = 0x65774efd;
              }
            }
            else if (iVar8 == 0x3905200a) {
              iVar4 = -0xe3b74ce;
            }
          }
          else if (iVar8 < 0x3b50e152) {
            iVar4 = -0x3dc02810;
            if ((iVar8 != 0x394ffb40) && (iVar4 = iVar8, iVar8 == 0x3a60403b)) {
              iVar4 = 0x57ab6cea;
              if (DAT_001523d8 != 0) {
                iVar4 = 0xf37bd6f;
              }
            }
          }
          else {
            iVar4 = 0x7f0b7413;
            if ((iVar8 != 0x3b50e152) && (iVar4 = iVar8, iVar8 == 0x3ba2cacf)) {
              iVar4 = -0x69867374;
            }
          }
        }
        else if (iVar8 < 0x40c754c7) {
          if (iVar8 < 0x401896da) {
            if (iVar8 == 0x3e27ef94) {
              iVar4 = -0x79ee94dc;
            }
            else if (iVar8 == 0x3fa3422c) {
              iVar4 = 0x6a157f5c;
            }
          }
          else if (iVar8 == 0x401896da) {
            DAT_001523b8 = FUN_001162c0(*local_180);
            iVar4 = -0x490fc788;
          }
          else if (iVar8 == 0x40293947) {
            DAT_001510ec = FUN_00116354(*local_188);
            iVar4 = 0x67170caf;
          }
        }
        else if (iVar8 < 0x4200d6f6) {
          if (iVar8 == 0x40c754c7) {
            iVar4 = 0x5d9ad4d2;
            if (*local_1a8 != 0x12e) {
              iVar4 = 0x5b539b7a;
            }
          }
          else if (iVar8 == 0x413f32f7) {
            iVar4 = 0x240f5390;
          }
        }
        else {
          iVar4 = -0x2115c756;
          if ((iVar8 != 0x4200d6f6) && (iVar4 = iVar8, iVar8 == 0x42a08c86)) {
            iVar4 = -0x328097ce;
          }
        }
      }
      else if (iVar8 < 0x624c7594) {
        if (iVar8 < 0x54ea3770) {
          if (iVar8 < 0x4f2860af) {
            if (iVar8 < 0x4b084def) {
              if (iVar8 == 0x45032e0b) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              if (iVar8 == 0x476d47ad) {
                iVar4 = -0x38ed058b;
                if (*local_1a8 != 0x6d) {
                  iVar4 = -0x5c71e5d;
                }
              }
              else if (iVar8 == 0x49f860c8) {
                iVar4 = 0x65b45a37;
              }
            }
            else if (iVar8 < 0x4cb8986c) {
              iVar4 = 0x4f2860af;
              if ((iVar8 != 0x4b084def) && (iVar4 = iVar8, iVar8 == 0x4c709817)) {
LAB_0013d30c:
                iVar4 = -0x5391a9ff;
              }
            }
            else if (iVar8 == 0x4cb8986c) {
              iVar4 = 0xdfe3f21;
              if (DAT_001524d0 != 0) {
                iVar4 = -0x1d17e0e5;
              }
            }
            else if (iVar8 == 0x4e3763c8) {
              iVar4 = -0xf4c3aa8;
            }
          }
          else if (iVar8 < 0x5069eea6) {
            if (iVar8 < 0x4f7fcfee) {
              iVar4 = 0x3fa3422c;
              if ((iVar8 != 0x4f2860af) && (iVar4 = iVar8, iVar8 == 0x4f5ae539)) {
                DAT_001523d8 = *local_150;
                iVar4 = 0x1685cdcc;
              }
            }
            else if (iVar8 == 0x4f7fcfee) {
              uVar6 = (**(code **)(**(long **)local_1b0 + 0x538))(*(long **)local_1b0,*local_e0);
              *(undefined8 *)local_d8 = uVar6;
              iVar4 = -0x2e864df1;
              if (*local_e0 != 0) {
                iVar4 = -0x50f06c9a;
              }
            }
            else if (iVar8 == 0x4fd7ddbd) {
              iVar4 = 0x68e8e670;
              if (*local_1a8 != 0xab) {
                iVar4 = -0x35aa0e46;
              }
            }
          }
          else if (iVar8 < 0x51f11022) {
            if (iVar8 == 0x5069eea6) {
              iVar4 = 0x767e7f6;
              if (*local_1a8 != 0x99) {
                iVar4 = -0x915487f;
              }
            }
            else if (iVar8 == 0x51ed5ba7) {
              DAT_001523a0 = *local_120;
              iVar4 = 0x14a569f3;
            }
          }
          else if (iVar8 == 0x51f11022) {
            lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
            *local_128 = lVar5;
            iVar4 = -0x4c66de01;
            if (*local_128 != 0) {
              iVar4 = 0x7c5bb4f3;
            }
          }
          else if (iVar8 == 0x53a65ffe) {
            iVar4 = -0x32db3990;
          }
        }
        else if (iVar8 < 0x5accc6d2) {
          if (iVar8 < 0x57ab6cea) {
            if (iVar8 == 0x54ea3770) {
              uVar6 = *(undefined8 *)local_1b0;
              bVar3 = FUN_00139348(*(undefined8 *)local_1b0);
              bVar3 = bVar3 & 1;
              goto LAB_0013d86c;
            }
            if (iVar8 == 0x5571f911) {
              DAT_001523d0 = (void *)*local_158;
              iVar4 = -0x2fc1900f;
            }
            else if (iVar8 == 0x558da18d) {
              iVar4 = 0x3e27ef94;
            }
          }
          else if (iVar8 < 0x58bca08c) {
            if (iVar8 == 0x57ab6cea) {
              lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
              *local_150 = lVar5;
              iVar4 = -0x5ca68067;
              if (*local_150 != 0) {
                iVar4 = 0x4f5ae539;
              }
            }
            else if (iVar8 == 0x58a04c24) {
              iVar4 = -0x14f83235;
              if (*local_1a8 != 0xa2) {
                iVar4 = -0x42d88d29;
              }
            }
          }
          else if (iVar8 == 0x58bca08c) {
            uVar6 = FUN_0011a6f4(*(undefined8 *)local_1b0,local_b0,*local_98,&DAT_00152840,
                                 &DAT_0015284c);
            *(undefined8 *)local_80 = uVar6;
            *local_88 = *local_80;
            DAT_001524d0 = *local_88;
            (**(code **)(**(long **)local_1b0 + 0xb8))(*(long **)local_1b0,*local_98);
            iVar4 = -0x512eff57;
          }
          else if (iVar8 == 0x59099d15) {
            iVar4 = 0x36de0eed;
          }
        }
        else if (iVar8 < 0x5c07b116) {
          if (iVar8 < 0x5b539b7a) {
            if (iVar8 == 0x5accc6d2) {
              free(DAT_00152480);
              DAT_00152480 = (void *)0x0;
              iVar4 = -0x49aeac8b;
            }
            else if (iVar8 == 0x5b1a5b25) {
              iVar4 = -0x4ca3ba2;
            }
          }
          else if (iVar8 == 0x5b539b7a) {
            iVar4 = 0xce21171;
            if (*local_1a8 != 0x12f) {
              iVar4 = -0x310b5e53;
            }
          }
          else if (iVar8 == 0x5b70925f) {
            iVar4 = 0x7e3e125d;
            if (*local_1a8 != 0xa0) {
              iVar4 = 0x58a04c24;
            }
          }
        }
        else if (iVar8 < 0x6057e097) {
          if (iVar8 == 0x5c07b116) {
            iVar4 = -0x37aba9c2;
            if (*local_178 != 0) {
              iVar4 = -0x38e22b57;
            }
          }
          else if (iVar8 == 0x5d9ad4d2) {
            uVar6 = FUN_00128d68(*(undefined8 *)local_1b0,*(undefined8 *)local_1a0,
                                 *(undefined8 *)local_198);
            goto LAB_0013d870;
          }
        }
        else if (iVar8 == 0x6057e097) {
          *(undefined8 *)local_1b8 = *(undefined8 *)local_190;
          *local_f8 = 1;
          iVar4 = 0x2efcbc6e;
        }
        else if (iVar8 == 0x61a0f0ef) {
          iVar4 = -0x4c66de01;
        }
      }
      else if (iVar8 < 0x6a157f5c) {
        if (iVar8 < 0x65b45a37) {
          if (iVar8 < 0x633ede4a) {
            if (iVar8 == 0x624c7594) {
              DAT_00152480 = (void *)*local_d0;
              iVar4 = -0x22a47799;
            }
            else if (iVar8 == 0x628331df) {
              iVar4 = 0x429131;
              piVar1 = local_1b8;
              piVar1[0] = 0;
              piVar1[1] = 0;
LAB_0013d880:
              *local_f8 = 1;
            }
            else if (iVar8 == 0x62b3358a) {
              *local_e0 = 0;
              FUN_001358c8(*local_e8,local_e0);
              iVar4 = 0x1f4b2026;
              if (*local_e8 != 0) {
                iVar4 = 0x13051304;
              }
            }
          }
          else if (iVar8 < 0x647e2d64) {
            if (iVar8 == 0x633ede4a) {
              iVar4 = 0x7d230429;
              if (*local_1a8 != 0x67) {
                iVar4 = -0x1829b604;
              }
            }
            else if (iVar8 == 0x63b50cd0) {
              free((void *)*local_b8);
              *local_b8 = 0;
              iVar4 = -0x31aa7a4f;
            }
          }
          else if (iVar8 == 0x647e2d64) {
            lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
            *local_188 = lVar5;
            iVar4 = 0x68badad9;
            if (*local_188 != 0) {
              iVar4 = 0x40293947;
            }
          }
          else if (iVar8 == 0x65774efd) {
            iVar4 = 0x6731eecb;
            if (*local_1a8 != 0x9d) {
              iVar4 = 0x38192d20;
            }
          }
        }
        else if (iVar8 < 0x67d48c43) {
          if (iVar8 < 0x67170caf) {
            iVar4 = -0x32bc0faa;
            if ((iVar8 != 0x65b45a37) && (iVar4 = iVar8, iVar8 == 0x6649aba6)) {
              iVar4 = -0x490fc788;
            }
          }
          else if (iVar8 == 0x67170caf) {
            iVar4 = -0x48ab3e63;
          }
          else if (iVar8 == 0x6731eecb) {
            uVar6 = FUN_0013fb14(*(undefined8 *)local_1b0);
            goto LAB_0013d870;
          }
        }
        else if (iVar8 < 0x68e8e670) {
          if (iVar8 == 0x67d48c43) {
            iVar4 = 0x42a08c86;
          }
          else if (iVar8 == 0x68badad9) {
            iVar4 = -0x328097ce;
          }
        }
        else {
          if (iVar8 == 0x68e8e670) {
            FUN_00124efc(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
            goto LAB_0013d30c;
          }
          if (iVar8 == 0x69488330) {
            iVar4 = -0x4b705400;
          }
        }
      }
      else if (iVar8 < 0x754105e2) {
        if (iVar8 < 0x7401b24a) {
          if (iVar8 < 0x717ba56b) {
            iVar4 = -0x65dbca0e;
            if ((iVar8 != 0x6a157f5c) && (iVar4 = iVar8, iVar8 == 0x6f732c15)) {
              DAT_001523c8 = (void *)*local_160;
              iVar4 = -0x7338291d;
            }
          }
          else if (iVar8 == 0x717ba56b) {
            iVar4 = -0x7ce2e383;
            if (local_74 != 0) {
              iVar4 = 0x5e2c72f;
            }
          }
          else if (iVar8 == 0x7225f84d) {
            DAT_00151ba5 = 0x5c1;
            iVar4 = 0x3558a786;
          }
        }
        else if (iVar8 < 0x744c761c) {
          iVar4 = 0x9a58aa7;
          if ((iVar8 != 0x7401b24a) && (iVar4 = iVar8, iVar8 == 0x742b1b4c)) {
            iVar4 = 0x42a08c86;
          }
        }
        else if (iVar8 == 0x744c761c) {
          *local_168 = 0;
          uVar7 = FUN_0011826c(*(undefined8 *)local_1b0,*(undefined8 *)local_198,local_168);
          iVar4 = 0x153c796c;
          if ((uVar7 & 1) == 0) {
            iVar4 = 0x53a65ffe;
          }
        }
        else if (iVar8 == 0x75132c7f) {
          iVar4 = 0x5571f911;
        }
      }
      else if (iVar8 < 0x7cd7c261) {
        if (iVar8 < 0x7ac11965) {
          if (iVar8 == 0x754105e2) {
            iVar4 = -0x6f32dcc1;
            if (local_1bc != 0) {
              iVar4 = -0x54ef316c;
            }
          }
          else if (iVar8 == 0x77d0a81a) {
            iVar4 = 0x24e6368a;
          }
        }
        else {
          iVar4 = -0x42fea7ff;
          if ((iVar8 != 0x7ac11965) && (iVar4 = iVar8, iVar8 == 0x7c5bb4f3)) {
            DAT_001510e8 = FUN_00116354(*local_128);
            iVar4 = -0x56607b64;
          }
        }
      }
      else if (iVar8 < 0x7e3e125d) {
        if (iVar8 == 0x7cd7c261) {
          FUN_0011860c(*(undefined8 *)local_1b0,*(undefined8 *)local_198,&DAT_00152488);
          iVar4 = 0x413f32f7;
        }
        else if (iVar8 == 0x7d230429) {
          lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
          *local_160 = lVar5;
          iVar4 = -0x69867374;
          if (*local_160 != 0) {
            iVar4 = 0x258b659d;
          }
        }
      }
      else if (iVar8 == 0x7e3e125d) {
        *(undefined8 *)local_c8 = *(undefined8 *)local_198;
        lVar5 = (**(code **)(**(long **)local_1b0 + 0x5d8))
                          (*(long **)local_1b0,*(undefined8 *)local_c8,0);
        *local_c0 = lVar5;
        iVar4 = -0x401e0b44;
        if (*local_c0 != 0) {
          iVar4 = -0x54a654e3;
        }
      }
      else if (iVar8 == 0x7f0b7413) {
        iVar4 = -0x42fea7ff;
      }
    }
    if (-0x3c6f3afa < iVar8) {
      if (iVar8 < -0x1eb24298) {
        if (iVar8 < -0x30fa9029) {
          if (iVar8 < -0x3732400e) {
            if (iVar8 < -0x38ed058b) {
              iVar4 = 0x65b45a37;
              if (((iVar8 != -0x3c6f3af9) && (iVar4 = 0x14a569f3, iVar8 != -0x3b48dddf)) &&
                 (iVar4 = iVar8, iVar8 == -0x39b487be)) {
                piVar1 = local_190;
                piVar1[0] = 0;
                piVar1[1] = 0;
                iVar4 = -0x11dd6de0;
              }
            }
            else if (iVar8 < -0x37e90263) {
              if (iVar8 == -0x38ed058b) {
                lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
                *local_138 = lVar5;
                iVar4 = -0x444be922;
                if (*local_138 != 0) {
                  iVar4 = -0x63de904c;
                }
              }
              else if (iVar8 == -0x38e22b57) {
                free((void *)*local_178);
                *local_178 = 0;
                iVar4 = -0x37aba9c2;
              }
            }
            else if (iVar8 == -0x37e90263) {
              iVar4 = -0x65dbca0e;
            }
            else if (iVar8 == -0x37aba9c2) {
              iVar4 = 0x742b1b4c;
            }
          }
          else if (iVar8 < -0x32bc0faa) {
            if (iVar8 < -0x35aa0e46) {
              iVar4 = -0x37e90263;
              if ((iVar8 != -0x3732400e) && (iVar4 = iVar8, iVar8 == -0x36b4acc8)) {
                iVar4 = 0x7401b24a;
              }
            }
            else if (iVar8 == -0x35aa0e46) {
              iVar4 = -0x4ce85e6a;
              if (*local_1a8 != 0xac) {
                iVar4 = 0x4c709817;
              }
            }
            else if (iVar8 == -0x32db3990) {
              iVar4 = 0x14de8a6f;
            }
          }
          else if (iVar8 < -0x31aa7a4f) {
            if (iVar8 == -0x32bc0faa) {
              iVar4 = 0x5b1a5b25;
            }
            else if (iVar8 == -0x328097ce) {
              iVar4 = 0x6057e097;
              if (DAT_0015283c == '\0') {
                iVar4 = 0x4cb8986c;
              }
            }
          }
          else {
            iVar4 = -0x11dd6de0;
            if ((iVar8 != -0x31aa7a4f) && (iVar4 = iVar8, iVar8 == -0x310b5e53)) {
              iVar4 = -0x3c6f3af9;
              if (*local_1a8 != 0x259) {
                iVar4 = 0x7eb4d67;
              }
            }
          }
        }
        else if (iVar8 < -0x2b60f3fd) {
          if (iVar8 < -0x2e864df1) {
            if (iVar8 == -0x30fa9029) {
              iVar4 = 0x394ffb40;
            }
            else if (iVar8 == -0x2fee746f) {
              lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
              *local_140 = lVar5;
              iVar4 = 0x2eff114;
              if (*local_140 != 0) {
                iVar4 = 0x1652f03b;
              }
            }
            else if (iVar8 == -0x2fc1900f) {
              iVar4 = -0x3732400e;
            }
          }
          else if (iVar8 < -0x2d5bc29b) {
            if (iVar8 == -0x2e864df1) {
              *(undefined8 *)local_1b8 = *(undefined8 *)local_d8;
              *local_f8 = 1;
              iVar4 = -0x3e18a486;
            }
            else if (iVar8 == -0x2e414605) {
              iVar4 = -0x7981ed45;
            }
          }
          else {
            iVar4 = -0x7bc96051;
            if ((iVar8 != -0x2d5bc29b) && (iVar4 = iVar8, iVar8 == -0x2b947f0e)) {
              uVar6 = FUN_00117ba8(*(undefined8 *)local_1b0,*local_b8);
              *(undefined8 *)local_190 = uVar6;
              iVar4 = -0x31aa7a4f;
              if (*local_b8 != 0) {
                iVar4 = 0x63b50cd0;
              }
            }
          }
        }
        else if (iVar8 < -0x22a47799) {
          if (iVar8 < -0x245d880b) {
            iVar4 = -0x5ca68067;
            if ((iVar8 != -0x2b60f3fd) && (iVar4 = iVar8, iVar8 == -0x2b0d411b)) {
              iVar4 = 0x51f11022;
              if (*local_1a8 != 0x65) {
                iVar4 = -0x1e070302;
              }
            }
          }
          else if (iVar8 == -0x245d880b) {
            iVar4 = 0x12e701aa;
          }
          else if (iVar8 == -0x235ca4e6) {
            iVar4 = 0x1685cdcc;
          }
        }
        else if (iVar8 < -0x212f57c1) {
          if (iVar8 == -0x22a47799) {
            iVar4 = -0x6102caea;
          }
          else if (iVar8 == -0x21316cd4) {
            iVar4 = -0x32db3990;
          }
        }
        else if (iVar8 == -0x212f57c1) {
          free(DAT_001523c8);
          DAT_001523c8 = (void *)0x0;
          iVar4 = -0x49892954;
        }
        else if (iVar8 == -0x2115c756) {
          iVar4 = 0x7ac11965;
        }
      }
      else if (iVar8 < -0xa2addd6) {
        if (iVar8 < -0x11dd6de0) {
          if (iVar8 < -0x1c7c3da2) {
            if (iVar8 == -0x1eb24298) {
              lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
              *local_120 = lVar5;
              iVar4 = -0x4b705400;
              if (*local_120 != 0) {
                iVar4 = 0x51ed5ba7;
              }
            }
            else if (iVar8 == -0x1e070302) {
              iVar4 = -0x1eb24298;
              if (*local_1a8 != 0x66) {
                iVar4 = 0x1974bd94;
              }
            }
            else if (iVar8 == -0x1d17e0e5) {
              DAT_0015283c = '\x01';
              iVar4 = 0x6057e097;
            }
          }
          else if (iVar8 < -0x1829b604) {
            iVar4 = -0x245d880b;
            if ((iVar8 != -0x1c7c3da2) && (iVar4 = iVar8, iVar8 == -0x1b480d9e)) {
              iVar4 = 0x2eff114;
            }
          }
          else if (iVar8 == -0x1829b604) {
            iVar4 = -0x6722d564;
            if (*local_1a8 != 0x6f) {
              iVar4 = -0x47e8ef1d;
            }
          }
          else if (iVar8 == -0x14f83235) {
            FUN_0011f4c0();
            uVar6 = FUN_00119acc(*(undefined8 *)local_1b0,DAT_00150a3c);
            *(undefined8 *)local_190 = uVar6;
            iVar4 = 0x240f5390;
          }
        }
        else if (iVar8 < -0xe3b74ce) {
          if (iVar8 < -0xf4c3aa8) {
            if (iVar8 == -0x11dd6de0) {
              iVar4 = 0x4c709817;
            }
            else if (iVar8 == -0x117bc122) {
              lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
              *local_180 = lVar5;
              lVar5 = FUN_00115b24(*local_180);
              iVar4 = -0x4555b133;
              if (lVar5 != 0) {
                iVar4 = 0x401896da;
              }
            }
          }
          else {
            iVar4 = 0x4200d6f6;
            if ((iVar8 != -0xf4c3aa8) && (iVar4 = iVar8, iVar8 == -0xeba0e4f)) {
              free((void *)*local_180);
              *local_180 = 0;
              iVar4 = 0x67d48c43;
            }
          }
        }
        else if (iVar8 < -0xc2fb99a) {
          iVar4 = 0x5c07b116;
          if ((iVar8 != -0xe3b74ce) && (iVar4 = iVar8, iVar8 == -0xe321d6c)) {
            iVar4 = -0x56607b64;
          }
        }
        else if (iVar8 == -0xc2fb99a) {
          iVar4 = -0x1b480d9e;
        }
        else if (iVar8 == -0xb614de5) {
          lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
          *local_e8 = lVar5;
          iVar4 = 0x628331df;
          if (*local_e8 != 0) {
            iVar4 = 0x62b3358a;
          }
        }
      }
      else if (iVar8 < -0x1bc50f8) {
        if (iVar8 < -0x5944883) {
          if (iVar8 < -0x7e9b0b5) {
            if (iVar8 == -0xa2addd6) {
              iVar4 = 0x2b608243;
              if (*local_1a8 != 0xdf) {
                iVar4 = 0x14ecaa69;
              }
            }
            else if (iVar8 == -0x915487f) {
              iVar4 = 0x1e62eab;
              if (*local_1a8 != 0x73) {
                iVar4 = -0x1bc50f8;
              }
            }
          }
          else {
            iVar4 = -0xc2fb99a;
            if ((iVar8 != -0x7e9b0b5) && (iVar4 = iVar8, iVar8 == -0x5c71e5d)) {
              iVar4 = 0x1c243f66;
              if (*local_1a8 != 0x6c) {
                iVar4 = -0x2b0d411b;
              }
            }
          }
        }
        else if (iVar8 < -0x4ca3ba2) {
          if (iVar8 == -0x5944883) {
            FUN_0013ecb0(*(undefined8 *)local_1b0);
            uVar6 = *(undefined8 *)local_1b0;
            bVar3 = DAT_001528c0;
LAB_0013d86c:
            uVar6 = FUN_00117ed0(uVar6,bVar3);
LAB_0013d870:
            iVar4 = 0x2efcbc6e;
            *(undefined8 *)local_1b8 = uVar6;
            goto LAB_0013d880;
          }
          if (iVar8 == -0x53ca408) {
            iVar4 = -0x7bc96051;
            if (DAT_001523b0 != (void *)0x0) {
              iVar4 = 0x2dff534e;
            }
          }
        }
        else if (iVar8 == -0x4ca3ba2) {
          iVar4 = 0x4e3763c8;
        }
        else if (iVar8 == -0x417d3b8) {
          iVar4 = -0x49892954;
          if (DAT_001523c8 != (void *)0x0) {
            iVar4 = -0x212f57c1;
          }
        }
      }
      else if (iVar8 < 0x1e62eab) {
        if (iVar8 < 0xc759c9) {
          if (iVar8 == -0x1bc50f8) {
            iVar4 = 0x744c761c;
            if (*local_1a8 != 0x72) {
              iVar4 = 0x633ede4a;
            }
          }
          else if (iVar8 == 0x429131) {
            iVar4 = 0x2efcbc6e;
          }
        }
        else if (iVar8 == 0xc759c9) {
          free((void *)*local_128);
          *local_128 = 0;
          iVar4 = 0x61a0f0ef;
        }
        else if (iVar8 == 0x19ddaaa) {
          iVar4 = -0x22a47799;
        }
      }
      else if (iVar8 < 0x49ce240) {
        if (iVar8 == 0x1e62eab) {
          lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
          *local_170 = lVar5;
          iVar4 = 0x9a58aa7;
          if (*local_170 != 0) {
            iVar4 = -0x53ca408;
          }
        }
        else if (iVar8 == 0x2eff114) {
          iVar4 = 0x4f2860af;
        }
      }
      else if (iVar8 == 0x49ce240) {
        FUN_00115304(&DAT_001101a4,&DAT_0015284c,&DAT_001101a8);
        DAT_00152850 = 1;
        iVar4 = -0x77a4c661;
      }
      else if (iVar8 == 0x5e2c72f) {
        iVar4 = 0x429131;
      }
      goto LAB_0013a31c;
    }
    if (iVar8 < -0x5774f585) {
      if (iVar8 < -0x7338291d) {
        if (iVar8 < -0x78f9c52f) {
          if (iVar8 < -0x7c294c2b) {
            if (iVar8 == -0x7f185744) {
              iVar4 = 0x77d0a81a;
            }
            else if (iVar8 == -0x7e0961ea) {
              *local_f8 = 0;
              iVar4 = -0x3e18a486;
            }
            else if (iVar8 == -0x7ce2e383) {
              iVar4 = 0x628331df;
            }
          }
          else if (iVar8 < -0x79ee94dc) {
            iVar4 = 0x68badad9;
            if ((iVar8 != -0x7c294c2b) && (iVar4 = iVar8, iVar8 == -0x7bc96051)) {
              DAT_001523b0 = (void *)*local_170;
              iVar4 = -0x36b4acc8;
            }
          }
          else {
            iVar4 = -0x444be922;
            if ((iVar8 != -0x79ee94dc) && (iVar4 = iVar8, iVar8 == -0x7981ed45)) {
              iVar4 = 0x3b50e152;
            }
          }
        }
        else if (iVar8 < -0x756fcc2a) {
          if (iVar8 < -0x76bb18ee) {
            if (iVar8 == -0x78f9c52f) {
              free(DAT_001523b0);
              DAT_001523b0 = (void *)0x0;
              iVar4 = -0x2d5bc29b;
            }
            else if (iVar8 == -0x77a4c661) {
              local_1b8 = piVar2 + -4;
              local_1b0 = piVar2 + -8;
              local_1a8 = piVar2 + -0xc;
              local_1a0 = piVar2 + -0x10;
              local_198 = piVar2 + -0x14;
              local_190 = piVar2 + -0x18;
              local_188 = (long *)(piVar2 + -0x1c);
              local_180 = (long *)(piVar2 + -0x20);
              local_178 = (long *)(piVar2 + -0x24);
              local_170 = (long *)(piVar2 + -0x28);
              local_168 = piVar2 + -0x2c;
              local_160 = (long *)(piVar2 + -0x30);
              local_158 = (long *)(piVar2 + -0x34);
              local_150 = (long *)(piVar2 + -0x38);
              local_148 = (long *)(piVar2 + -0x3c);
              local_140 = (long *)(piVar2 + -0x40);
              local_138 = (long *)(piVar2 + -0x44);
              local_130 = (long *)(piVar2 + -0x48);
              local_128 = (long *)(piVar2 + -0x4c);
              local_120 = (long *)(piVar2 + -0x50);
              local_118 = piVar2 + -0x54;
              local_110 = piVar2 + -0x58;
              local_108 = piVar2 + -0x5c;
              local_100 = piVar2 + -0x60;
              local_f8 = piVar2 + -100;
              local_f0 = piVar2 + -0x68;
              local_e8 = (long *)(piVar2 + -0x6c);
              local_e0 = (long *)(piVar2 + -0x70);
              local_d8 = piVar2 + -0x74;
              local_d0 = (long *)(piVar2 + -0x78);
              local_c8 = piVar2 + -0x7c;
              local_c0 = (long *)(piVar2 + -0x80);
              local_b8 = (long *)(piVar2 + -0x84);
              local_b0 = piVar2 + -0x88;
              local_a8 = piVar2 + -0xac;
              local_a0 = piVar2 + -0xd0;
              local_98 = (long *)(piVar2 + -0xd4);
              local_90 = (long *)(piVar2 + -0xd8);
              local_88 = piVar2 + -0xdc;
              piVar2 = piVar2 + -0xe0;
              *(undefined8 *)local_1b0 = *local_1d0;
              *local_1a8 = (int)local_1d0[1];
              *(undefined8 *)local_1a0 = local_1d0[2];
              *(undefined8 *)local_198 = local_1d0[3];
              local_190[0] = 0;
              local_190[1] = 0;
              iVar4 = 0x647e2d64;
              if (*local_1a8 != 0x69) {
                iVar4 = -0x7406f634;
              }
              local_80 = piVar2;
            }
          }
          else {
            iVar4 = -0x4555b133;
            if ((iVar8 != -0x76bb18ee) && (iVar4 = iVar8, iVar8 == -0x7678c7ec)) {
              iVar4 = -0x60137bf2;
              if (*local_1a8 != 0xa7) {
                iVar4 = 0x4fd7ddbd;
              }
            }
          }
        }
        else if (iVar8 < -0x74cb45e1) {
          if (iVar8 == -0x756fcc2a) {
            FUN_0011f178(*(undefined8 *)local_1b0);
            FUN_0011ec2c();
            uVar7 = FUN_0013deb8(*(undefined8 *)local_1b0);
            iVar4 = 0x7225f84d;
            if ((uVar7 & 1) == 0) {
              iVar4 = 0x3558a786;
            }
          }
          else if (iVar8 == -0x74d693e0) {
            iVar4 = 0x61a0f0ef;
            if (*local_128 != 0) {
              iVar4 = 0xc759c9;
            }
          }
        }
        else {
          iVar4 = -0x30fa9029;
          if ((iVar8 != -0x74cb45e1) && (iVar4 = iVar8, iVar8 == -0x7406f634)) {
            iVar4 = -0x117bc122;
            if (*local_1a8 != 0x98) {
              iVar4 = 0x5069eea6;
            }
          }
        }
      }
      else if (iVar8 < -0x63de904c) {
        if (iVar8 < -0x69867374) {
          if (iVar8 < -0x6f32dcc1) {
            if (iVar8 == -0x7338291d) {
              iVar4 = 0x3ba2cacf;
            }
            else if (iVar8 == -0x723c2708) {
              iVar4 = -0x7338291d;
            }
          }
          else if (iVar8 == -0x6f32dcc1) {
            FUN_00115304(&DAT_0011019c,&DAT_00152840,&LAB_001101ac);
            DAT_00152848 = 1;
            iVar4 = -0x54ef316c;
          }
          else if (iVar8 == -0x6c42eeb1) {
            iVar4 = -0x2fc1900f;
          }
        }
        else if (iVar8 < -0x65dbca0e) {
          if (iVar8 == -0x69867374) {
            iVar4 = -0x21316cd4;
          }
          else if (iVar8 == -0x6722d564) {
            lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
            *local_158 = lVar5;
            iVar4 = -0x37e90263;
            if (*local_158 != 0) {
              iVar4 = 0x2ea75356;
            }
          }
        }
        else {
          iVar4 = -0x21316cd4;
          if ((iVar8 != -0x65dbca0e) && (iVar4 = iVar8, iVar8 == -0x65cb4f08)) {
            iVar4 = -0xb614de5;
            if (*local_1a8 != 0xe3) {
              iVar4 = 0x10285aa8;
            }
          }
        }
      }
      else if (iVar8 < -0x5eb38a8c) {
        if (iVar8 < -0x6019eb2a) {
          if (iVar8 == -0x63de904c) {
            DAT_001516c8 = *local_138;
            iVar4 = 0x3e27ef94;
          }
          else if (iVar8 == -0x6102caea) {
            iVar4 = 0x368b38f8;
          }
        }
        else if (iVar8 == -0x6019eb2a) {
          DAT_001516d8 = *local_130;
          iVar4 = -0x7981ed45;
        }
        else if (iVar8 == -0x60137bf2) {
          FUN_0011860c(*(undefined8 *)local_1b0,*(undefined8 *)local_198,&DAT_00152490);
          iVar4 = 0x26eebba6;
        }
      }
      else if (iVar8 < -0x5ca68067) {
        iVar4 = 0x3905200a;
        if ((iVar8 != -0x5eb38a8c) && (iVar4 = iVar8, iVar8 == -0x5d0efcab)) {
          iVar4 = 0x413f32f7;
        }
      }
      else if (iVar8 == -0x5ca68067) {
        iVar4 = 0xf37bd6f;
      }
      else if (iVar8 == -0x5b7aedc6) {
        uVar6 = FUN_001359fc(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
        goto LAB_0013d870;
      }
    }
    else if (iVar8 < -0x49aeac8b) {
      if (iVar8 < -0x5391a9ff) {
        if (iVar8 < -0x54ef316c) {
          if (iVar8 == -0x5774f585) {
            uVar6 = FUN_0013dfb0(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
            goto LAB_0013d870;
          }
          if (iVar8 == -0x56607b64) {
            iVar4 = -0x74d693e0;
          }
          else if (iVar8 == -0x55fc5fd7) {
            iVar4 = -0x5175b2a0;
            if (*local_1a8 != 0xa6) {
              iVar4 = -0x7678c7ec;
            }
          }
        }
        else if (iVar8 < -0x54a654e3) {
          if (iVar8 == -0x54ef316c) {
            iVar4 = 0x49ce240;
            if (DAT_00152850 != 0) {
              iVar4 = -0x77a4c661;
            }
          }
          else if (iVar8 == -0x54e8952e) {
            iVar4 = -0x7f185744;
          }
        }
        else if (iVar8 == -0x54a654e3) {
          FUN_0013e358(*(undefined4 *)*local_c0);
          FUN_0013e364(*(undefined4 *)(*local_c0 + 4));
          iVar4 = -0x245d880b;
        }
        else if (iVar8 == -0x54206b01) {
          iVar4 = 0x4200d6f6;
        }
      }
      else if (iVar8 < -0x4ce85e6a) {
        if (iVar8 < -0x512eff57) {
          iVar4 = 0x26eebba6;
          if ((iVar8 != -0x5391a9ff) && (iVar4 = iVar8, iVar8 == -0x5175b2a0)) {
            FUN_0011860c(*(undefined8 *)local_1b0,*(undefined8 *)local_198,&DAT_0015248c);
            iVar4 = -0x5d0efcab;
          }
        }
        else if (iVar8 == -0x512eff57) {
          iVar4 = -0x1d17e0e5;
        }
        else if (iVar8 == -0x50f06c9a) {
          free((void *)*local_e0);
          *local_e0 = 0;
          iVar4 = -0x2e864df1;
        }
      }
      else if (iVar8 < -0x4b705400) {
        if (iVar8 == -0x4ce85e6a) {
          lVar5 = FUN_0011dfb8();
          *local_b8 = lVar5;
          iVar4 = -0x39b487be;
          if (*local_b8 != 0) {
            iVar4 = -0x2b947f0e;
          }
        }
        else if (iVar8 == -0x4c66de01) {
          iVar4 = 0x7ac11965;
        }
      }
      else if (iVar8 == -0x4b705400) {
        iVar4 = -0x2115c756;
      }
      else if (iVar8 == -0x4ad70542) {
        lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
        *local_d0 = lVar5;
        iVar4 = 0x368b38f8;
        if (*local_d0 != 0) {
          iVar4 = 0x3749387f;
        }
      }
    }
    else if (iVar8 < -0x4555b133) {
      if (iVar8 < -0x489ea57b) {
        if (iVar8 < -0x490fc788) {
          iVar4 = 0x624c7594;
          if ((iVar8 != -0x49aeac8b) && (iVar4 = iVar8, iVar8 == -0x49892954)) {
            iVar4 = 0x6f732c15;
          }
        }
        else if (iVar8 == -0x490fc788) {
          iVar4 = -0x76bb18ee;
        }
        else if (iVar8 == -0x48ab3e63) {
          iVar4 = -0x7c294c2b;
          if (*local_188 != 0) {
            iVar4 = 0x1db14921;
          }
        }
      }
      else if (iVar8 < -0x47294bd8) {
        iVar4 = 0x67170caf;
        if ((iVar8 != -0x489ea57b) && (iVar4 = iVar8, iVar8 == -0x47e8ef1d)) {
          iVar4 = 0x3a60403b;
          if (*local_1a8 != 0x68) {
            iVar4 = 0x15e20e5b;
          }
        }
      }
      else if (iVar8 == -0x47294bd8) {
        iVar4 = -0x49aeac8b;
        if (DAT_00152480 != (void *)0x0) {
          iVar4 = 0x5accc6d2;
        }
      }
      else if (iVar8 == -0x46f28506) {
        lVar5 = FUN_00117998(*(undefined8 *)local_1b0,*(undefined8 *)local_198);
        *local_148 = lVar5;
        iVar4 = -0x3dc02810;
        if (*local_148 != 0) {
          iVar4 = 0x2856996b;
        }
      }
    }
    else if (iVar8 < -0x412baabd) {
      if (iVar8 < -0x42fea7ff) {
        if (iVar8 == -0x4555b133) {
          iVar4 = 0x67d48c43;
          if (*local_180 != 0) {
            iVar4 = -0xeba0e4f;
          }
        }
        else if (iVar8 == -0x444be922) {
          iVar4 = 0x4b084def;
        }
      }
      else {
        iVar4 = 0x4b084def;
        if ((iVar8 != -0x42fea7ff) && (iVar4 = iVar8, iVar8 == -0x42d88d29)) {
          iVar4 = 0x7cd7c261;
          if (*local_1a8 != 0xa5) {
            iVar4 = -0x55fc5fd7;
          }
        }
      }
    }
    else if (iVar8 < -0x3e18a486) {
      if (iVar8 == -0x401e0b44) {
        iVar4 = 0x2bd18daa;
      }
      else if (iVar8 == -0x412baabd) {
        if (*(long *)(local_1d8 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(*(undefined8 *)local_1b8);
        }
        return;
      }
    }
    else if (iVar8 == -0x3e18a486) {
      local_74 = *local_f8;
      iVar4 = 0x717ba56b;
    }
    else if (iVar8 == -0x3dc02810) {
      iVar4 = 0x3fa3422c;
    }
  } while( true );
}

