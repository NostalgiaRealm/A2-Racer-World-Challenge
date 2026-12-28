
/* ==== FUN_005fd240 @ 005fd240 ==== 
 * signature: undefined FUN_005fd240(void)
 * body: 005fd240-005fd5fb
 */

void FUN_005fd240(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar3 = FUN_005dc790(DAT_00667e54);
  iVar3 = iVar3 + DAT_006677ac;
  local_1c = 0;
  local_20 = FUN_005dc7f0(iVar3);
  FUN_005dcf00(local_20,0,iVar3);
  local_14 = FUN_005f6ab0(param_2,param_3,param_4);
  if (local_14 != 0) {
    piVar8 = (int *)(local_14 + 4);
    iVar3 = *(int *)(local_14 + 4);
    while (iVar3 != 0) {
      piVar8 = piVar8 + 1;
      iVar4 = FUN_005de850(*(undefined4 *)(iVar3 + 8));
      if (-1 < iVar4) {
        *(undefined4 *)(local_20 + 4 + iVar4 * 4) = *(undefined4 *)(iVar3 + 8);
      }
      iVar3 = *piVar8;
    }
  }
  if (((DAT_006675dc != 0) || (DAT_006675d8 != 0)) || (DAT_006677a0 != 0)) {
    for (; (param_2 != 0 && (*(int *)(param_2 + 0x30) != 0)); param_2 = *(int *)(param_2 + 0x30)) {
      if (param_4 == 0) {
        if (DAT_0066765c == 0) {
          if (DAT_00667654 == 0) {
            if (*(int *)(param_2 + 0x18) == 0) goto LAB_005fd3b1;
            iVar3 = FUN_005f3620(*(int *)(param_2 + 0x18),0);
            uVar5 = (uint)(iVar3 == 0);
          }
          else {
            uVar5 = ~*(uint *)(param_2 + 0x50) >> 0x12 & 1;
          }
LAB_005fd37b:
          if (uVar5 == 0) goto LAB_005fd37f;
        }
        else {
          if ((*(uint *)(param_2 + 0x50) & 0x40000) != 0) {
            uVar5 = (uint)(DAT_00667654 == 0);
            goto LAB_005fd37b;
          }
          iVar3 = *(int *)(param_2 + 0x3c);
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar3 + 4);
            piVar8 = (int *)(iVar3 + 8);
            while (iVar4 != 0) {
              if ((*(uint *)(iVar4 + 0x50) & 0x40000) != 0) goto LAB_005fd37f;
              iVar4 = *piVar8;
              piVar8 = piVar8 + 1;
            }
          }
        }
      }
      else {
LAB_005fd37f:
        iVar3 = *(int *)(param_2 + 0x44);
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 4);
          piVar8 = (int *)(iVar3 + 8);
          while (iVar4 != 0) {
            iVar3 = FUN_005de850(iVar4);
            if (-1 < iVar3) {
              *(int *)(local_20 + 4 + iVar3 * 4) = iVar4;
            }
            iVar4 = *piVar8;
            piVar8 = piVar8 + 1;
          }
        }
      }
LAB_005fd3b1:
    }
    if (param_3 != 0) {
      iVar3 = *(int *)(param_3 + 4);
      piVar8 = (int *)(param_3 + 8);
      while (iVar3 != 0) {
        if (param_4 == 0) {
          if (DAT_0066765c == 0) {
            if (DAT_00667654 == 0) {
              if (*(int *)(iVar3 + 0x18) == 0) goto LAB_005fd48e;
              iVar4 = FUN_005f3620(*(int *)(iVar3 + 0x18),0);
              uVar5 = (uint)(iVar4 == 0);
            }
            else {
              uVar5 = ~*(uint *)(iVar3 + 0x50) >> 0x12 & 1;
            }
LAB_005fd458:
            if (uVar5 == 0) goto LAB_005fd45c;
          }
          else {
            if ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0) {
              uVar5 = (uint)(DAT_00667654 == 0);
              goto LAB_005fd458;
            }
            iVar4 = *(int *)(iVar3 + 0x3c);
            if (iVar4 != 0) {
              iVar1 = *(int *)(iVar4 + 4);
              piVar2 = (int *)(iVar4 + 8);
              while (iVar1 != 0) {
                if ((*(uint *)(iVar1 + 0x50) & 0x40000) != 0) goto LAB_005fd45c;
                iVar1 = *piVar2;
                piVar2 = piVar2 + 1;
              }
            }
          }
        }
        else {
LAB_005fd45c:
          iVar3 = *(int *)(iVar3 + 0x44);
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar3 + 4);
            piVar2 = (int *)(iVar3 + 8);
            while (iVar4 != 0) {
              iVar3 = FUN_005de850(iVar4);
              if (-1 < iVar3) {
                *(int *)(local_20 + 4 + iVar3 * 4) = iVar4;
              }
              iVar4 = *piVar2;
              piVar2 = piVar2 + 1;
            }
          }
        }
LAB_005fd48e:
        iVar3 = *piVar8;
        piVar8 = piVar8 + 1;
      }
    }
  }
  FUN_005dc8c0(&local_14);
  iVar3 = local_1c;
  if (local_20 != 0) {
    iVar4 = *(int *)(local_20 + 4);
    iVar6 = FUN_005dc790(local_20);
    iVar3 = local_1c;
    iVar1 = local_20;
    if (0 < iVar6) {
      do {
        if (iVar4 != 0) {
          iVar3 = iVar3 + 1;
        }
        iVar4 = *(int *)(iVar1 + 8);
        iVar6 = iVar6 + -1;
        iVar1 = iVar1 + 4;
      } while (iVar6 != 0);
    }
  }
  if (DAT_00667590 == 0) {
    FUN_005592e1(param_1,s__d__d_0065f524,DAT_006677a4,iVar3);
  }
  else {
    FUN_005592e1(param_1,s__s____s_begin__d__d_real_0065ef34,&DAT_006678c0,&DAT_006677c0,iVar3,
                 DAT_006677a4 + 1);
  }
  if (local_20 != 0) {
    puVar7 = *(undefined4 **)(local_20 + 4);
    iVar3 = FUN_005dc790(local_20);
    if (0 < iVar3) {
      local_1c = 4;
      local_18 = iVar3;
      do {
        if (puVar7 != (undefined4 *)0x0) {
          if (DAT_00667590 != 0) {
            FUN_005592e1(param_1,&DAT_0065ee30);
          }
          FUN_005de850(puVar7);
          iVar3 = DAT_006677a4;
          if (param_1 != 0) {
            for (; iVar3 != 0; iVar3 = iVar3 + -1) {
              local_c = puVar7[1];
              local_10 = *puVar7;
              puVar7 = puVar7 + 2;
              FUN_005592e1(param_1,s__6_16g_0065d570,local_10,local_c);
            }
            FUN_005592e1(param_1,&DAT_0063bb6c);
          }
        }
        puVar7 = *(undefined4 **)(local_1c + 4 + local_20);
        local_1c = local_1c + 4;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
  }
  if (DAT_00667590 != 0) {
    FUN_005592e1(param_1,&DAT_0065f65c);
  }
  FUN_005dc8c0(&local_20);
  return;
}


