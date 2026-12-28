
/* ==== FUN_0049e280 @ 0049e280 ==== 
 * signature: undefined FUN_0049e280(void)
 * body: 0049e280-0049e3cd
 */

void __thiscall FUN_0049e280(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if (param_2 != *(int *)(param_1 + 0x60)) {
    if ((*(int *)(param_1 + 0x60) != 0) && (iVar4 = 0, *(short *)(param_1 + 0xc) != 0)) {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar5 + 8);
        }
        if ((iVar5 != 0) && (iVar1 = *(int *)(iVar5 + 0x2c), iVar1 != 0)) {
          FUN_004a0740(0);
          *(int *)(iVar5 + 0x2c) = iVar1;
          FUN_0049fb10(iVar5);
          *(undefined4 *)(iVar5 + 0x2c) = 0;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc));
    }
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      piVar6 = (int *)(*(int *)(param_1 + 0x60) + 4);
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        FUN_004f4230();
      }
    }
    *(int *)(param_1 + 0x60) = param_2;
    if (param_2 != 0) {
      FUN_004047a0(param_3);
      FUN_004e1fc0();
      uVar3 = FUN_00404790();
      uVar7 = extraout_ECX;
      FUN_0041b670(uVar3);
      FUN_004e1fc0(uVar7);
      FUN_0049f930(uVar7,param_3);
      iVar4 = 0;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
          if (iVar5 == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = *(int **)(iVar5 + 8);
          }
          if (((piVar6 != (int *)0x0) && (piVar6[10] != 0)) &&
             (piVar2 = *(int **)(piVar6[10] + 0x60), piVar2 != (int *)0x0)) {
            FUN_004a0740(piVar2);
            if ((piVar6[0x1b] != 0) && (piVar6[0xc] != 0)) {
              (**(code **)(*piVar2 + 0x28))(piVar6);
            }
            iVar5 = *(int *)(piVar6[10] + 0x60);
            if (iVar5 != piVar6[0xb]) {
              if (piVar6[0xb] != 0) {
                (**(code **)(*piVar6 + 0x18))();
              }
              piVar6[0xb] = iVar5;
              if (iVar5 != 0) {
                (**(code **)(*piVar6 + 0x14))();
              }
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
    }
    *(int *)(*(int *)(param_1 + 0x58) + 4) = param_2;
  }
  return;
}


