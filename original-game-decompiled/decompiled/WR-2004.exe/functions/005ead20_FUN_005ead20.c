
/* ==== FUN_005ead20 @ 005ead20 ==== 
 * signature: undefined FUN_005ead20(void)
 * body: 005ead20-005eaf99
 */

undefined4 FUN_005ead20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  iVar5 = param_2;
  iVar2 = param_1;
  DAT_00659784 = DAT_00659784 + 1;
  if (((param_1 == DAT_006596b0) && (param_3 != 0)) && (param_2 == 0)) {
    param_1 = FUN_005d0ea0(DAT_006596e8);
    piVar7 = DAT_006596d8;
    if (DAT_006596d8 != (int *)0x0) {
      while (*piVar7 != 0) {
        piVar7[4] = DAT_00659784;
        FUN_005d02c0(&param_1,piVar7);
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          return param_1;
        }
      }
    }
  }
  else {
    param_1 = FUN_005d0ea0(DAT_006596ac);
    iVar3 = DAT_00659784;
    for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      if (param_3 == 0) {
        if (DAT_00658fa4 == 0) {
          if (DAT_00658f9c == 0) {
            if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005eae97;
            iVar3 = FUN_005e79d0(*(int *)(iVar2 + 0x18),0);
            uVar4 = (uint)(iVar3 == 0);
            iVar3 = DAT_00659784;
          }
          else {
            uVar4 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
          }
LAB_005eae57:
          if (uVar4 == 0) goto LAB_005eae5b;
        }
        else {
          if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
            uVar4 = (uint)(DAT_00658f9c == 0);
            goto LAB_005eae57;
          }
          if (*(int *)(iVar2 + 0x3c) != 0) {
            piVar7 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
            iVar1 = *piVar7;
            while (iVar1 != 0) {
              piVar7 = piVar7 + 1;
              if ((*(uint *)(iVar1 + 0x50) & 0x40000) != 0) goto LAB_005eae5b;
              iVar1 = *piVar7;
            }
          }
        }
      }
      else {
LAB_005eae5b:
        if (*(int *)(iVar2 + 0x34) != 0) {
          piVar7 = (int *)(*(int *)(iVar2 + 0x34) + 4);
          iVar1 = *piVar7;
          while (iVar1 != 0) {
            piVar7 = piVar7 + 1;
            if (*(int *)(iVar1 + 0x10) != iVar3) {
              *(int *)(iVar1 + 0x10) = iVar3;
              FUN_005d02c0(&param_1,iVar1);
              iVar3 = DAT_00659784;
            }
            iVar1 = *piVar7;
          }
        }
      }
LAB_005eae97:
    }
    if (iVar5 != 0) {
      piVar7 = (int *)(iVar5 + 4);
      iVar2 = *(int *)(iVar5 + 4);
      while (iVar2 != 0) {
        piVar7 = piVar7 + 1;
        if (param_3 == 0) {
          if (DAT_00658fa4 == 0) {
            if (DAT_00658f9c == 0) {
              if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005eaf87;
              iVar5 = FUN_005e79d0(*(int *)(iVar2 + 0x18),0);
              uVar4 = (uint)(iVar5 == 0);
              iVar3 = DAT_00659784;
            }
            else {
              uVar4 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
            }
LAB_005eaf45:
            if (uVar4 == 0) goto LAB_005eaf49;
          }
          else {
            if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
              uVar4 = (uint)(DAT_00658f9c == 0);
              goto LAB_005eaf45;
            }
            if (*(int *)(iVar2 + 0x3c) != 0) {
              piVar6 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
              iVar5 = *piVar6;
              while (iVar5 != 0) {
                piVar6 = piVar6 + 1;
                if ((*(uint *)(iVar5 + 0x50) & 0x40000) != 0) goto LAB_005eaf49;
                iVar5 = *piVar6;
              }
            }
          }
        }
        else {
LAB_005eaf49:
          if (*(int *)(iVar2 + 0x34) != 0) {
            piVar6 = (int *)(*(int *)(iVar2 + 0x34) + 4);
            iVar2 = *piVar6;
            while (iVar2 != 0) {
              piVar6 = piVar6 + 1;
              if (*(int *)(iVar2 + 0x10) != iVar3) {
                *(int *)(iVar2 + 0x10) = iVar3;
                FUN_005d02c0(&param_1,iVar2);
                iVar3 = DAT_00659784;
              }
              iVar2 = *piVar6;
            }
          }
        }
LAB_005eaf87:
        iVar2 = *piVar7;
      }
    }
  }
  return param_1;
}


