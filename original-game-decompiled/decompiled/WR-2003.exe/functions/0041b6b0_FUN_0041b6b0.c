
/* ==== FUN_0041b6b0 @ 0041b6b0 ==== 
 * signature: undefined FUN_0041b6b0(void)
 * body: 0041b6b0-0041b709
 */

void __thiscall FUN_0041b6b0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      param_2[1] = param_2[1] + 1;
      puVar1 = (undefined4 *)*param_1;
      if (((puVar1 != (undefined4 *)0x0) &&
          (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
         (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    else {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      iVar2 = FUN_0041bda0(iVar2);
      *(int *)(iVar2 + 4) = param_1[1];
      param_1[1] = iVar2;
      param_2[1] = param_2[1] + 1;
      puVar1 = (undefined4 *)*param_1;
      if (((puVar1 != (undefined4 *)0x0) &&
          (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
         (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *param_1 = (int)param_2;
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


