
/* ==== FUN_00544010 @ 00544010 ==== 
 * signature: undefined FUN_00544010(void)
 * body: 00544010-00544197
 */

void FUN_00544010(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piStack_4;
  
  uVar5 = 0;
  if (param_1[0x3c] != 0) {
    do {
      piVar1 = *(int **)(param_1[0x3a] + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00666f00) {
            uVar7 = uVar5;
            FUN_004e1fc0(uVar5,extraout_ECX);
            iVar6 = FUN_004cdaa0(uVar7);
            if (iVar6 != 0) {
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            }
            FUN_00544010(iVar6);
            goto LAB_0054415e;
          }
        }
      }
      puVar3 = *(undefined4 **)(param_1[0x3a] + uVar5 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
        for (iVar6 = *(int *)(param_1[0x3a] + uVar5 * 4) + 0xbc; iVar6 != 0;
            iVar6 = *(int *)(iVar6 + 4)) {
          FUN_0050fda0(iVar6);
          if (piStack_4 != (int *)0x0) {
            iVar2 = piStack_4[1];
            piStack_4[1] = iVar2 + -1;
            if ((iVar2 + -1 == 0) && (piStack_4 != (int *)0x0)) {
              (**(code **)*piStack_4)(1);
            }
            puVar4 = (undefined4 *)(**(code **)(*piStack_4 + 4))();
            if (puVar4 == &DAT_00666da8) {
              piStack_4[0x15] = piStack_4[0x15] + 1;
              piStack_4[0x14] = (int)((float)piStack_4[0x14] * 0.75);
            }
            else {
              puVar4 = (undefined4 *)(**(code **)(*piStack_4 + 4))();
              if (puVar4 == &DAT_00666ef8) {
                *(byte *)(piStack_4 + 5) = *(byte *)(piStack_4 + 5) | 1;
              }
              else {
                puVar4 = (undefined4 *)(**(code **)(*piStack_4 + 4))();
                if (puVar4 == &DAT_00666e28) {
                  piStack_4[6] = 1;
                  piStack_4[7] = 1;
                }
              }
            }
          }
        }
        iVar6 = puVar3[1];
        puVar3[1] = iVar6 + -1;
        if (iVar6 + -1 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
LAB_0054415e:
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x3c]);
  }
  if (((param_1 != (undefined4 *)0x0) &&
      (iVar6 = param_1[1], param_1[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
     (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


