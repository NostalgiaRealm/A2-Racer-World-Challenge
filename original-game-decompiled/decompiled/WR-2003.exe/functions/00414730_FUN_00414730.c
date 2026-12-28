
/* ==== FUN_00414730 @ 00414730 ==== 
 * signature: undefined FUN_00414730(void)
 * body: 00414730-0041477f
 */

undefined4 __thiscall FUN_00414730(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004e1fc0(param_1);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  uVar2 = FUN_00413650(param_2,iVar1);
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = param_3[1];
    param_3[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_3[1] = -1, param_3 != (undefined4 *)0x0)) {
      (**(code **)*param_3)(1);
    }
  }
  return uVar2;
}


