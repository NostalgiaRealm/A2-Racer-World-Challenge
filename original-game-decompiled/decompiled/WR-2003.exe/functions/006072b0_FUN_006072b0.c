
/* ==== FUN_006072b0 @ 006072b0 ==== 
 * signature: undefined FUN_006072b0(void)
 * body: 006072b0-0060731a
 */

void __thiscall FUN_006072b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_0056c420(&param_2,param_2,1);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x184);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x184) = *piVar4;
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar3 = param_2[1], param_2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


