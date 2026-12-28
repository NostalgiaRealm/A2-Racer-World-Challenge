
/* ==== FUN_00486270 @ 00486270 ==== 
 * signature: undefined FUN_00486270(void)
 * body: 00486270-0048632a
 */

void __thiscall FUN_00486270(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_2 != (undefined4 *)0x0) && (param_2[1] = param_2[1] + 1, param_2 != (undefined4 *)0x0))
  {
    iVar2 = *(int *)(param_1 + 0xbc);
    if (iVar2 == 0) {
      param_2[1] = param_2[1] + 1;
      puVar3 = *(undefined4 **)(param_1 + 0xbc);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
    }
    else {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      iVar4 = FUN_004799e0(8);
      if (iVar4 != 0) {
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        FUN_0048be40(iVar2);
      }
      if (iVar2 != 0) {
        FUN_00401960();
      }
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_1 + 0xc0);
      *(int *)(param_1 + 0xc0) = iVar4;
      param_2[1] = param_2[1] + 1;
      puVar3 = *(undefined4 **)(param_1 + 0xbc);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
    }
    *(undefined4 **)(param_1 + 0xbc) = param_2;
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


