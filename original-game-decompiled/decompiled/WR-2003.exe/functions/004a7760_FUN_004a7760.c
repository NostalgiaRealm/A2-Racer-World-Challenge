
/* ==== FUN_004a7760 @ 004a7760 ==== 
 * signature: undefined FUN_004a7760(void)
 * body: 004a7760-004a77f2
 */

void __thiscall FUN_004a7760(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar4 = 0;
    FUN_004e1fc0(0);
    FUN_004a7800(uVar4);
  }
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  puVar3 = (undefined4 *)*piVar1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *piVar1 = (int)param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (*piVar1 != 0) {
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    FUN_004e1fc0(param_1);
    FUN_004a7800(param_1);
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_3[1] = 0xffffffff;
      (**(code **)*param_3)(1);
    }
  }
  return;
}


