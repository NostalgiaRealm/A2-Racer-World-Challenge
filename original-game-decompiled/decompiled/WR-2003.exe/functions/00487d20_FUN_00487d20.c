
/* ==== FUN_00487d20 @ 00487d20 ==== 
 * signature: undefined FUN_00487d20(void)
 * body: 00487d20-00487d9e
 */

void __thiscall FUN_00487d20(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (param_2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 4))();
    if (puVar3 != (undefined4 *)0x0) {
      while (puVar3 != &DAT_00667000) {
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      piVar4 = (int *)FUN_0056bef0(&param_2,*(undefined4 *)(param_1 + 0x10));
      if (*piVar4 != 0) {
        piVar1 = (int *)(*piVar4 + 4);
        *piVar1 = *piVar1 + 1;
      }
      puVar3 = (undefined4 *)*piVar4;
      if (((param_2 != (int *)0x0) && (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)
          ) && (param_2 != (int *)0x0)) {
        (**(code **)*param_2)(1);
      }
      if (puVar3 != (undefined4 *)0x0) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        piVar4 = puVar3 + 1;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
    }
  }
  return;
}


