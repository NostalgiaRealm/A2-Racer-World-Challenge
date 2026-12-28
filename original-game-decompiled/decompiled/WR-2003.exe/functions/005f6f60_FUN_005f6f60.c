
/* ==== FUN_005f6f60 @ 005f6f60 ==== 
 * signature: undefined FUN_005f6f60(void)
 * body: 005f6f60-005f7317
 */

int FUN_005f6f60(int param_1,int param_2,int param_3,uint *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint local_8;
  
  DAT_00667e20 = DAT_00667e20 + 1;
  local_8 = 0;
  FUN_005e04e0(1);
  FUN_005e2fc0();
  iVar1 = FUN_005e2a20();
  if (DAT_00667580 != 0) {
    *(undefined4 *)(iVar1 + DAT_006677ac * 4) = 0;
  }
  DAT_00667e38 = DAT_00667e38 + 1;
  iVar7 = param_1;
  if (DAT_00667e38 < DAT_00667d9c) {
    DAT_00667e38 = DAT_00667d9c;
  }
joined_r0x005f6fd4:
  if ((iVar7 == 0) || (*(int *)(iVar7 + 0x30) == 0)) goto LAB_005f7078;
  if (param_3 == 0) {
    if (DAT_0066765c == 0) {
      if (DAT_00667654 == 0) {
        if (*(int *)(iVar7 + 0x18) == 0) goto LAB_005f7063;
        iVar2 = FUN_005f3620(*(int *)(iVar7 + 0x18),0);
        uVar3 = (uint)(iVar2 == 0);
      }
      else {
        uVar3 = ~*(uint *)(iVar7 + 0x50) >> 0x12 & 1;
      }
LAB_005f7056:
      if (uVar3 == 0) goto LAB_005f705a;
    }
    else {
      if ((*(uint *)(iVar7 + 0x50) & 0x40000) != 0) {
        uVar3 = (uint)(DAT_00667654 == 0);
        goto LAB_005f7056;
      }
      if (*(int *)(iVar7 + 0x3c) != 0) {
        piVar5 = (int *)(*(int *)(iVar7 + 0x3c) + 4);
        iVar2 = *piVar5;
        while (iVar2 != 0) {
          piVar5 = piVar5 + 1;
          if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) goto LAB_005f705a;
          iVar2 = *piVar5;
        }
      }
    }
  }
  else {
LAB_005f705a:
    if ((*(uint *)(iVar7 + 0x50) & 0x10000) == 0) {
      local_8 = 1;
LAB_005f7078:
      iVar7 = DAT_00667d68;
      if (param_2 != 0) {
        iVar2 = *(int *)(param_2 + 4);
        piVar5 = (int *)(param_2 + 8);
        iVar4 = DAT_00667654;
        while (iVar7 = DAT_00667d68, iVar2 != 0) {
          if (param_3 == 0) {
            if (DAT_0066765c == 0) {
              if (iVar4 == 0) {
                if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005f7118;
                iVar7 = FUN_005f3620(*(int *)(iVar2 + 0x18),0);
                uVar3 = (uint)(iVar7 == 0);
                iVar4 = DAT_00667654;
              }
              else {
                uVar3 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
              }
LAB_005f710b:
              if (uVar3 == 0) goto LAB_005f710f;
            }
            else {
              if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
                uVar3 = (uint)(iVar4 == 0);
                goto LAB_005f710b;
              }
              if (*(int *)(iVar2 + 0x3c) != 0) {
                piVar6 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
                iVar7 = *piVar6;
                while (iVar7 != 0) {
                  piVar6 = piVar6 + 1;
                  if ((*(uint *)(iVar7 + 0x50) & 0x40000) != 0) goto LAB_005f710f;
                  iVar7 = *piVar6;
                }
              }
            }
          }
          else {
LAB_005f710f:
            if ((*(uint *)(iVar2 + 0x50) & 0x10000) == 0) {
              local_8 = 1;
              iVar7 = DAT_00667d68;
              break;
            }
          }
LAB_005f7118:
          iVar2 = *piVar5;
          piVar5 = piVar5 + 1;
        }
      }
      for (; (iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0)); iVar7 = *(int *)(iVar7 + 0x30)) {
        if ((*(int *)(iVar7 + 0x18) == 0) || ((*(uint *)(iVar7 + 0x50) >> 0x10 & 1) != local_8)) {
          *(uint *)(iVar7 + 0x48) = DAT_00667e38;
        }
        else {
          *(undefined4 *)(iVar7 + 0x48) = 0;
        }
        *(uint *)(iVar7 + 0x50) = *(uint *)(iVar7 + 0x50) & 0xffffdfff | 0x4000;
      }
      iVar7 = 1;
      for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30))
      {
        if (param_3 == 0) {
          if (DAT_0066765c == 0) {
            if (DAT_00667654 == 0) {
              if (*(int *)(param_1 + 0x18) == 0) goto LAB_005f7220;
              iVar2 = FUN_005f3620(*(int *)(param_1 + 0x18),0);
              uVar3 = (uint)(iVar2 == 0);
            }
            else {
              uVar3 = ~*(uint *)(param_1 + 0x50) >> 0x12 & 1;
            }
LAB_005f7218:
            if (uVar3 == 0) goto LAB_005f721c;
          }
          else {
            if ((*(uint *)(param_1 + 0x50) & 0x40000) != 0) {
              uVar3 = (uint)(DAT_00667654 == 0);
              goto LAB_005f7218;
            }
            if (*(int *)(param_1 + 0x3c) != 0) {
              piVar5 = (int *)(*(int *)(param_1 + 0x3c) + 4);
              iVar2 = *piVar5;
              while (iVar2 != 0) {
                piVar5 = piVar5 + 1;
                if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) goto LAB_005f721c;
                iVar2 = *piVar5;
              }
            }
          }
        }
        else {
LAB_005f721c:
          *(int *)(param_1 + 0x48) = iVar7;
          iVar7 = iVar7 + 1;
        }
LAB_005f7220:
      }
      if (param_2 != 0) {
        piVar5 = (int *)(param_2 + 4);
        iVar2 = *(int *)(param_2 + 4);
        while (iVar2 != 0) {
          piVar5 = piVar5 + 1;
          if (param_3 == 0) {
            if (DAT_0066765c == 0) {
              if (DAT_00667654 == 0) {
                if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005f72cf;
                iVar4 = FUN_005f3620(*(int *)(iVar2 + 0x18),0);
                uVar3 = (uint)(iVar4 == 0);
              }
              else {
                uVar3 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
              }
LAB_005f72c7:
              if (uVar3 == 0) goto LAB_005f72cb;
            }
            else {
              if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
                uVar3 = (uint)(DAT_00667654 == 0);
                goto LAB_005f72c7;
              }
              if (*(int *)(iVar2 + 0x3c) != 0) {
                piVar6 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
                iVar4 = *piVar6;
                while (iVar4 != 0) {
                  piVar6 = piVar6 + 1;
                  if ((*(uint *)(iVar4 + 0x50) & 0x40000) != 0) goto LAB_005f72cb;
                  iVar4 = *piVar6;
                }
              }
            }
          }
          else {
LAB_005f72cb:
            *(int *)(iVar2 + 0x48) = iVar7;
            iVar7 = iVar7 + 1;
          }
LAB_005f72cf:
          iVar2 = *piVar5;
        }
      }
      *param_4 = local_8;
      *param_5 = iVar7;
      if (1 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_markvoronoi__islower__d_numce_0065ed78,local_8,iVar7);
      }
      return iVar1;
    }
  }
LAB_005f7063:
  iVar7 = *(int *)(iVar7 + 0x30);
  goto joined_r0x005f6fd4;
}


