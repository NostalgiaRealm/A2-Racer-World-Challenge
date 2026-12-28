
/* ==== FUN_004a52a0 @ 004a52a0 ==== 
 * signature: undefined FUN_004a52a0(void)
 * body: 004a52a0-004a5353
 */

void __thiscall FUN_004a52a0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar4 = FUN_0048b790();
    if (*(int *)(iVar4 + 8) != 0) {
      FUN_00401e10();
    }
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  puVar3 = (undefined4 *)*piVar1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  *piVar1 = (int)param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (*piVar1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    iVar5 = FUN_0048b790();
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    iVar4 = *(int *)(iVar5 + 8);
    if (iVar4 != 0) {
      piVar1 = (int *)(iVar4 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
    *(int *)(iVar5 + 8) = param_1;
    piVar1 = (int *)(param_1 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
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


