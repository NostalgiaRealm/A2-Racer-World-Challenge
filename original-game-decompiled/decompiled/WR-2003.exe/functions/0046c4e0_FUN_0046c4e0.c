
/* ==== FUN_0046c4e0 @ 0046c4e0 ==== 
 * signature: undefined FUN_0046c4e0(void)
 * body: 0046c4e0-0046c5b6
 */

void __thiscall FUN_0046c4e0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_0050fda0((int *)(param_1 + 0x88));
  FUN_0045f5a0(param_2);
  FUN_004af240();
  FUN_004a0320(param_2);
  FUN_0045f5a0(param_2);
  FUN_0050fda0((int *)(param_1 + 0x3c0));
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x88);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x3c0);
    uVar5 = puVar3[10];
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    FUN_0056bf90(uVar5,1);
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar3[1] = 0xffffffff;
        (**(code **)*puVar3)(1);
      }
    }
  }
  return;
}


