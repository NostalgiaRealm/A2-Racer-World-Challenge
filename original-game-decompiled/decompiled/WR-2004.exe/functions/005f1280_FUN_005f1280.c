
/* ==== FUN_005f1280 @ 005f1280 ==== 
 * signature: undefined FUN_005f1280(void)
 * body: 005f1280-005f163b
 */

void FUN_005f1280(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar2 = FUN_005d0e40(DAT_0065979c);
  iVar2 = iVar2 + DAT_006590f4;
  local_1c = 0;
  local_20 = FUN_005d0ea0(iVar2);
  FUN_005d15b0(local_20,0,iVar2);
  local_18 = FUN_005ead20(param_2,param_3,param_4);
  if (local_18 != 0) {
    piVar7 = (int *)(local_18 + 4);
    iVar2 = *(int *)(local_18 + 4);
    while (iVar2 != 0) {
      piVar7 = piVar7 + 1;
      iVar3 = FUN_005d2ec0(*(undefined4 *)(iVar2 + 8));
      if (-1 < iVar3) {
        *(undefined4 *)(local_20 + 4 + iVar3 * 4) = *(undefined4 *)(iVar2 + 8);
      }
      iVar2 = *piVar7;
    }
  }
  if (((DAT_00658f24 != 0) || (DAT_00658f20 != 0)) || (DAT_006590e8 != 0)) {
    for (; (param_2 != 0 && (*(int *)(param_2 + 0x30) != 0)); param_2 = *(int *)(param_2 + 0x30)) {
      if (param_4 == 0) {
        if (DAT_00658fa4 == 0) {
          if (DAT_00658f9c == 0) {
            if (*(int *)(param_2 + 0x18) == 0) goto LAB_005f13f2;
            iVar2 = FUN_005e79d0(*(int *)(param_2 + 0x18),0);
            uVar4 = (uint)(iVar2 == 0);
          }
          else {
            uVar4 = ~*(uint *)(param_2 + 0x50) >> 0x12 & 1;
          }
LAB_005f13bf:
          if (uVar4 == 0) goto LAB_005f13c3;
        }
        else {
          if ((*(uint *)(param_2 + 0x50) & 0x40000) != 0) {
            uVar4 = (uint)(DAT_00658f9c == 0);
            goto LAB_005f13bf;
          }
          iVar2 = *(int *)(param_2 + 0x3c);
          if (iVar2 != 0) {
            piVar7 = (int *)(iVar2 + 4);
            iVar2 = *(int *)(iVar2 + 4);
            while (iVar2 != 0) {
              piVar7 = piVar7 + 1;
              if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) goto LAB_005f13c3;
              iVar2 = *piVar7;
            }
          }
        }
      }
      else {
LAB_005f13c3:
        iVar2 = *(int *)(param_2 + 0x44);
        if (iVar2 != 0) {
          piVar7 = (int *)(iVar2 + 4);
          iVar2 = *(int *)(iVar2 + 4);
          while (iVar2 != 0) {
            piVar7 = piVar7 + 1;
            iVar3 = FUN_005d2ec0(iVar2);
            if (-1 < iVar3) {
              *(int *)(local_20 + 4 + iVar3 * 4) = iVar2;
            }
            iVar2 = *piVar7;
          }
        }
      }
LAB_005f13f2:
    }
    if (param_3 != 0) {
      piVar7 = (int *)(param_3 + 4);
      iVar2 = *(int *)(param_3 + 4);
      while (iVar2 != 0) {
        piVar7 = piVar7 + 1;
        if (param_4 == 0) {
          if (DAT_00658fa4 == 0) {
            if (DAT_00658f9c == 0) {
              if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005f14d2;
              iVar3 = FUN_005e79d0(*(int *)(iVar2 + 0x18),0);
              uVar4 = (uint)(iVar3 == 0);
            }
            else {
              uVar4 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
            }
LAB_005f149f:
            if (uVar4 == 0) goto LAB_005f14a3;
          }
          else {
            if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
              uVar4 = (uint)(DAT_00658f9c == 0);
              goto LAB_005f149f;
            }
            iVar3 = *(int *)(iVar2 + 0x3c);
            if (iVar3 != 0) {
              piVar8 = (int *)(iVar3 + 4);
              iVar3 = *(int *)(iVar3 + 4);
              while (iVar3 != 0) {
                piVar8 = piVar8 + 1;
                if ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0) goto LAB_005f14a3;
                iVar3 = *piVar8;
              }
            }
          }
        }
        else {
LAB_005f14a3:
          iVar2 = *(int *)(iVar2 + 0x44);
          if (iVar2 != 0) {
            piVar8 = (int *)(iVar2 + 4);
            iVar2 = *(int *)(iVar2 + 4);
            while (iVar2 != 0) {
              piVar8 = piVar8 + 1;
              iVar3 = FUN_005d2ec0(iVar2);
              if (-1 < iVar3) {
                *(int *)(local_20 + 4 + iVar3 * 4) = iVar2;
              }
              iVar2 = *piVar8;
            }
          }
        }
LAB_005f14d2:
        iVar2 = *piVar7;
      }
    }
  }
  FUN_005d0f70(&local_18);
  iVar2 = local_1c;
  if (local_20 != 0) {
    iVar3 = *(int *)(local_20 + 4);
    iVar5 = FUN_005d0e40(local_20);
    iVar2 = local_1c;
    iVar1 = local_20;
    if (0 < iVar5) {
      do {
        if (iVar3 != 0) {
          iVar2 = iVar2 + 1;
        }
        iVar3 = *(int *)(iVar1 + 8);
        iVar5 = iVar5 + -1;
        iVar1 = iVar1 + 4;
      } while (iVar5 != 0);
    }
  }
  if (DAT_00658ed8 == 0) {
    FUN_00553791(param_1,s__d__d_00650fdc,DAT_006590ec,iVar2);
  }
  else {
    FUN_00553791(param_1,s__s____s_begin__d__d_real_006509e8,&DAT_00659208,&DAT_00659108,iVar2,
                 DAT_006590ec + 1);
  }
  if (local_20 != 0) {
    puVar6 = *(undefined4 **)(local_20 + 4);
    iVar2 = 0;
    local_1c = 0;
    local_14 = FUN_005d0e40(local_20);
    if (0 < local_14) {
      do {
        if (puVar6 != (undefined4 *)0x0) {
          if (DAT_00658ed8 != 0) {
            FUN_00553791(param_1,&DAT_006508dc);
          }
          FUN_005d2ec0(puVar6);
          iVar3 = DAT_006590ec;
          if (param_1 != 0) {
            for (; iVar3 != 0; iVar3 = iVar3 + -1) {
              local_c = puVar6[1];
              local_10 = *puVar6;
              puVar6 = puVar6 + 2;
              FUN_00553791(param_1,s__6_16g_0064efb8,local_10,local_c);
              iVar2 = local_1c;
            }
            FUN_00553791(param_1,&DAT_0062da7c);
          }
        }
        puVar6 = *(undefined4 **)(local_20 + 8 + iVar2 * 4);
        iVar2 = iVar2 + 1;
        local_1c = iVar2;
      } while (iVar2 < local_14);
    }
  }
  if (DAT_00658ed8 != 0) {
    FUN_00553791(param_1,&DAT_00651114);
  }
  FUN_005d0f70(&local_20);
  return;
}


