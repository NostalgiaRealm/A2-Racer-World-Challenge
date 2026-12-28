
/* ==== FUN_00507f80 @ 00507f80 ==== 
 * signature: undefined FUN_00507f80(void)
 * body: 00507f80-0050808b
 */

void FUN_00507f80(int *param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658974) {
        bVar2 = 1;
        goto LAB_00507fb0;
      }
    }
    bVar2 = 0;
LAB_00507fb0:
    piVar5 = (int *)(-(uint)bVar2 & (uint)piVar3);
    if ((piVar5 != (int *)0x0) && (piVar5[0x5b] == 2)) {
      piVar5[1] = piVar5[1] + 1;
      param_1 = piVar5;
      FUN_0041b5f0(&param_1);
      if ((param_1 != (int *)0x0) && (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0))
      {
        (**(code **)*param_1)(1);
      }
      if ((((int *)piVar5[6] != (int *)0x0) &&
          ((**(code **)(*(int *)piVar5[6] + 0xa0))(&param_1,piVar5), param_1 != (int *)0x0)) &&
         (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        (**(code **)*param_1)(1);
      }
    }
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658890) {
        bVar2 = 1;
        goto LAB_00508054;
      }
    }
    bVar2 = 0;
LAB_00508054:
    uVar6 = -(uint)bVar2 & (uint)piVar3;
    if ((uVar6 != 0) && (uVar7 = 0, *(int *)(uVar6 + 0xf0) != 0)) {
      do {
        FUN_00507f80(*(undefined4 *)(*(int *)(uVar6 + 0xe8) + uVar7 * 4));
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(uVar6 + 0xf0));
    }
  }
  return;
}


