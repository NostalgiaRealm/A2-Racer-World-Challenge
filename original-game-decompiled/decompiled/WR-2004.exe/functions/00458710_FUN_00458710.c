
/* ==== FUN_00458710 @ 00458710 ==== 
 * signature: undefined FUN_00458710(void)
 * body: 00458710-00458747
 */

void __thiscall FUN_00458710(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0059d9a0(param_2);
  iVar3 = FUN_005957a0();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x4c);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x4c) = iVar3;
  return;
}


