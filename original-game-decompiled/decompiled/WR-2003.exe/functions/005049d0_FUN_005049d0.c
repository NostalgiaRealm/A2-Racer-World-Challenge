
/* ==== FUN_005049d0 @ 005049d0 ==== 
 * signature: undefined FUN_005049d0(void)
 * body: 005049d0-005049eb;005049ed-00504a62
 */

void __thiscall FUN_005049d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_005047f0();
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(undefined4 **)(param_1 + 0x18) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    FUN_005047e0();
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


