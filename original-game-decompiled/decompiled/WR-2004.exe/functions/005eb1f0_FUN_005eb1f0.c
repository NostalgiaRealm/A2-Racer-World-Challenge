
/* ==== FUN_005eb1f0 @ 005eb1f0 ==== 
 * signature: undefined FUN_005eb1f0(void)
 * body: 005eb1f0-005eb59f
 */

int FUN_005eb1f0(int param_1,int param_2,int param_3,uint *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint local_8;
  
  DAT_00659768 = DAT_00659768 + 1;
  local_8 = 0;
  FUN_005d4b20(1);
  FUN_005d75f0();
  iVar1 = FUN_005d7060();
  if (DAT_00658ec8 != 0) {
    *(undefined4 *)(iVar1 + DAT_006590f4 * 4) = 0;
  }
  DAT_00659780 = DAT_00659780 + 1;
  iVar7 = param_1;
  if (DAT_00659780 < DAT_006596e4) {
    DAT_00659780 = DAT_006596e4;
  }
joined_r0x005eb264:
  if ((iVar7 == 0) || (*(int *)(iVar7 + 0x30) == 0)) goto LAB_005eb30e;
  if (param_3 == 0) {
    if (DAT_00658fa4 == 0) {
      if (DAT_00658f9c == 0) {
        if (*(int *)(iVar7 + 0x18) == 0) goto LAB_005eb2f9;
        iVar2 = FUN_005e79d0(*(int *)(iVar7 + 0x18),0);
        uVar3 = (uint)(iVar2 == 0);
      }
      else {
        uVar3 = ~*(uint *)(iVar7 + 0x50) >> 0x12 & 1;
      }
LAB_005eb2ef:
      if (uVar3 == 0) goto LAB_005eb2f3;
    }
    else {
      if ((*(uint *)(iVar7 + 0x50) & 0x40000) != 0) {
        uVar3 = (uint)(DAT_00658f9c == 0);
        goto LAB_005eb2ef;
      }
      if (*(int *)(iVar7 + 0x3c) != 0) {
        piVar6 = (int *)(*(int *)(iVar7 + 0x3c) + 4);
        iVar2 = *piVar6;
        while (iVar2 != 0) {
          piVar6 = piVar6 + 1;
          if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) goto LAB_005eb2f3;
          iVar2 = *piVar6;
        }
      }
    }
  }
  else {
LAB_005eb2f3:
    if ((*(byte *)(iVar7 + 0x52) & 1) == 0) {
      local_8 = 1;
LAB_005eb30e:
      iVar7 = DAT_006596b0;
      if (param_2 != 0) {
        piVar6 = (int *)(param_2 + 4);
        iVar2 = *(int *)(param_2 + 4);
        iVar4 = DAT_00658f9c;
        while (iVar7 = DAT_006596b0, iVar2 != 0) {
          piVar6 = piVar6 + 1;
          if (param_3 == 0) {
            if (DAT_00658fa4 == 0) {
              if (iVar4 == 0) {
                if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005eb3aa;
                iVar7 = FUN_005e79d0(*(int *)(iVar2 + 0x18),0);
                uVar3 = (uint)(iVar7 == 0);
                iVar4 = DAT_00658f9c;
              }
              else {
                uVar3 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
              }
LAB_005eb3a0:
              if (uVar3 == 0) goto LAB_005eb3a4;
            }
            else {
              if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
                uVar3 = (uint)(iVar4 == 0);
                goto LAB_005eb3a0;
              }
              if (*(int *)(iVar2 + 0x3c) != 0) {
                piVar5 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
                iVar7 = *piVar5;
                while (iVar7 != 0) {
                  piVar5 = piVar5 + 1;
                  if ((*(uint *)(iVar7 + 0x50) & 0x40000) != 0) goto LAB_005eb3a4;
                  iVar7 = *piVar5;
                }
              }
            }
          }
          else {
LAB_005eb3a4:
            if ((*(byte *)(iVar2 + 0x52) & 1) == 0) {
              local_8 = 1;
              iVar7 = DAT_006596b0;
              break;
            }
          }
LAB_005eb3aa:
          iVar2 = *piVar6;
        }
      }
      while ((iVar7 != 0 && (*(int *)(iVar7 + 0x30) != 0))) {
        if ((*(int *)(iVar7 + 0x18) == 0) || ((*(byte *)(iVar7 + 0x52) & 1) != local_8)) {
          *(uint *)(iVar7 + 0x48) = DAT_00659780;
        }
        else {
          *(undefined4 *)(iVar7 + 0x48) = 0;
        }
        *(uint *)(iVar7 + 0x50) = *(uint *)(iVar7 + 0x50) & 0xffffdfff | 0x4000;
        iVar7 = *(int *)(iVar7 + 0x30);
      }
      iVar7 = 1;
      for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30))
      {
        if (param_3 == 0) {
          if (DAT_00658fa4 == 0) {
            if (DAT_00658f9c == 0) {
              if (*(int *)(param_1 + 0x18) == 0) goto LAB_005eb4ad;
              iVar2 = FUN_005e79d0(*(int *)(param_1 + 0x18),0);
              uVar3 = (uint)(iVar2 == 0);
            }
            else {
              uVar3 = ~*(uint *)(param_1 + 0x50) >> 0x12 & 1;
            }
LAB_005eb4a5:
            if (uVar3 == 0) goto LAB_005eb4a9;
          }
          else {
            if ((*(uint *)(param_1 + 0x50) & 0x40000) != 0) {
              uVar3 = (uint)(DAT_00658f9c == 0);
              goto LAB_005eb4a5;
            }
            if (*(int *)(param_1 + 0x3c) != 0) {
              piVar6 = (int *)(*(int *)(param_1 + 0x3c) + 4);
              iVar2 = *piVar6;
              while (iVar2 != 0) {
                piVar6 = piVar6 + 1;
                if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) goto LAB_005eb4a9;
                iVar2 = *piVar6;
              }
            }
          }
        }
        else {
LAB_005eb4a9:
          *(int *)(param_1 + 0x48) = iVar7;
          iVar7 = iVar7 + 1;
        }
LAB_005eb4ad:
      }
      if (param_2 != 0) {
        piVar6 = (int *)(param_2 + 4);
        iVar2 = *(int *)(param_2 + 4);
        while (iVar2 != 0) {
          piVar6 = piVar6 + 1;
          if (param_3 == 0) {
            if (DAT_00658fa4 == 0) {
              if (DAT_00658f9c == 0) {
                if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005eb55a;
                iVar4 = FUN_005e79d0(*(int *)(iVar2 + 0x18),0);
                uVar3 = (uint)(iVar4 == 0);
              }
              else {
                uVar3 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
              }
LAB_005eb552:
              if (uVar3 == 0) goto LAB_005eb556;
            }
            else {
              if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
                uVar3 = (uint)(DAT_00658f9c == 0);
                goto LAB_005eb552;
              }
              if (*(int *)(iVar2 + 0x3c) != 0) {
                piVar5 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
                iVar4 = *piVar5;
                while (iVar4 != 0) {
                  piVar5 = piVar5 + 1;
                  if ((*(uint *)(iVar4 + 0x50) & 0x40000) != 0) goto LAB_005eb556;
                  iVar4 = *piVar5;
                }
              }
            }
          }
          else {
LAB_005eb556:
            *(int *)(iVar2 + 0x48) = iVar7;
            iVar7 = iVar7 + 1;
          }
LAB_005eb55a:
          iVar2 = *piVar6;
        }
      }
      *param_4 = local_8;
      *param_5 = iVar7;
      if (1 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_markvoronoi__islower__d_numce_00650820,local_8,iVar7);
      }
      return iVar1;
    }
  }
LAB_005eb2f9:
  iVar7 = *(int *)(iVar7 + 0x30);
  goto joined_r0x005eb264;
}


