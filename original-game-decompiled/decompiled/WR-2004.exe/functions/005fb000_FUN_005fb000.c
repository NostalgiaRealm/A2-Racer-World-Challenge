
/* ==== FUN_005fb000 @ 005fb000 ==== 
 * signature: undefined FUN_005fb000(void)
 * body: 005fb000-005fb062
 */

void __thiscall FUN_005fb000(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_00566d50(&param_2,param_2,1);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x184);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x184) = *piVar4;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


