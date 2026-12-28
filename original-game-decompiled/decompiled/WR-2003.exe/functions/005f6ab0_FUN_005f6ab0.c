
/* ==== FUN_005f6ab0 @ 005f6ab0 ==== 
 * signature: undefined FUN_005f6ab0(void)
 * body: 005f6ab0-005f6d1e
 */

undefined4 FUN_005f6ab0(int param_1,int param_2,int param_3)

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
  DAT_00667e3c = DAT_00667e3c + 1;
  if (((param_1 == DAT_00667d68) && (param_3 != 0)) && (param_2 == 0)) {
    param_1 = FUN_005dc7f0(DAT_00667da0);
    piVar7 = DAT_00667d90;
    if (DAT_00667d90 != (int *)0x0) {
      while (*piVar7 != 0) {
        piVar7[4] = DAT_00667e3c;
        FUN_005dbc20(&param_1,piVar7);
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) {
          return param_1;
        }
      }
    }
  }
  else {
    param_1 = FUN_005dc7f0(DAT_00667d64);
    iVar3 = DAT_00667e3c;
    for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      if (param_3 == 0) {
        if (DAT_0066765c == 0) {
          if (DAT_00667654 == 0) {
            if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005f6c1a;
            iVar3 = FUN_005f3620(*(int *)(iVar2 + 0x18),0);
            uVar4 = (uint)(iVar3 == 0);
            iVar3 = DAT_00667e3c;
          }
          else {
            uVar4 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
          }
LAB_005f6bde:
          if (uVar4 == 0) goto LAB_005f6be2;
        }
        else {
          if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
            uVar4 = (uint)(DAT_00667654 == 0);
            goto LAB_005f6bde;
          }
          if (*(int *)(iVar2 + 0x3c) != 0) {
            piVar7 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
            iVar1 = *piVar7;
            while (iVar1 != 0) {
              piVar7 = piVar7 + 1;
              if ((*(uint *)(iVar1 + 0x50) & 0x40000) != 0) goto LAB_005f6be2;
              iVar1 = *piVar7;
            }
          }
        }
      }
      else {
LAB_005f6be2:
        if (*(int *)(iVar2 + 0x34) != 0) {
          piVar7 = (int *)(*(int *)(iVar2 + 0x34) + 4);
          iVar1 = *piVar7;
          while (iVar1 != 0) {
            piVar7 = piVar7 + 1;
            if (*(int *)(iVar1 + 0x10) != iVar3) {
              *(int *)(iVar1 + 0x10) = iVar3;
              FUN_005dbc20(&param_1,iVar1);
              iVar3 = DAT_00667e3c;
            }
            iVar1 = *piVar7;
          }
        }
      }
LAB_005f6c1a:
    }
    if (iVar5 != 0) {
      piVar7 = (int *)(iVar5 + 4);
      iVar2 = *(int *)(iVar5 + 4);
      while (iVar2 != 0) {
        piVar7 = piVar7 + 1;
        if (param_3 == 0) {
          if (DAT_0066765c == 0) {
            if (DAT_00667654 == 0) {
              if (*(int *)(iVar2 + 0x18) == 0) goto LAB_005f6d09;
              iVar5 = FUN_005f3620(*(int *)(iVar2 + 0x18),0);
              uVar4 = (uint)(iVar5 == 0);
              iVar3 = DAT_00667e3c;
            }
            else {
              uVar4 = ~*(uint *)(iVar2 + 0x50) >> 0x12 & 1;
            }
LAB_005f6ccd:
            if (uVar4 == 0) goto LAB_005f6cd1;
          }
          else {
            if ((*(uint *)(iVar2 + 0x50) & 0x40000) != 0) {
              uVar4 = (uint)(DAT_00667654 == 0);
              goto LAB_005f6ccd;
            }
            if (*(int *)(iVar2 + 0x3c) != 0) {
              piVar6 = (int *)(*(int *)(iVar2 + 0x3c) + 4);
              iVar5 = *piVar6;
              while (iVar5 != 0) {
                piVar6 = piVar6 + 1;
                if ((*(uint *)(iVar5 + 0x50) & 0x40000) != 0) goto LAB_005f6cd1;
                iVar5 = *piVar6;
              }
            }
          }
        }
        else {
LAB_005f6cd1:
          if (*(int *)(iVar2 + 0x34) != 0) {
            piVar6 = (int *)(*(int *)(iVar2 + 0x34) + 4);
            iVar2 = *piVar6;
            while (iVar2 != 0) {
              piVar6 = piVar6 + 1;
              if (*(int *)(iVar2 + 0x10) != iVar3) {
                *(int *)(iVar2 + 0x10) = iVar3;
                FUN_005dbc20(&param_1,iVar2);
                iVar3 = DAT_00667e3c;
              }
              iVar2 = *piVar6;
            }
          }
        }
LAB_005f6d09:
        iVar2 = *piVar7;
      }
    }
  }
  return param_1;
}


