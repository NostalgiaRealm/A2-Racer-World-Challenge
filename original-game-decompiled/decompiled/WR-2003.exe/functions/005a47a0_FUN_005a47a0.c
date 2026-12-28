
/* ==== FUN_005a47a0 @ 005a47a0 ==== 
 * signature: undefined FUN_005a47a0(void)
 * body: 005a47a0-005a483e
 */

void __thiscall FUN_005a47a0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_1[0xc];
  if (iVar2 != param_2) {
    param_1[1] = param_1[1] + 1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
      FUN_0058f8c0(param_1);
    }
    param_1[0xc] = param_2;
    if (param_2 != 0) {
      for (puVar3 = *(undefined4 **)(param_2 + 0x10); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[0xd]) {
        if (puVar3 == param_1) {
          return;
        }
      }
      if (param_1 != (undefined4 *)0x0) {
        iVar2 = *(int *)(param_2 + 0x10);
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        puVar3 = (undefined4 *)param_1[0xd];
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        param_1[0xd] = iVar2;
        param_1[1] = param_1[1] + 1;
        puVar3 = *(undefined4 **)(param_2 + 0x10);
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        *(undefined4 **)(param_2 + 0x10) = param_1;
      }
    }
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (param_1 != (undefined4 *)0x0)) {
      (**(code **)*param_1)(1);
    }
  }
  return;
}


