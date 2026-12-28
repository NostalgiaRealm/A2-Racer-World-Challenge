
/* ==== FUN_00504560 @ 00504560 ==== 
 * signature: undefined FUN_00504560(void)
 * body: 00504560-005045d4
 */

undefined4 * __thiscall FUN_00504560(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  FUN_00498900(&param_3,*(undefined4 *)(param_1[2] + param_3 * 4));
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  (**(code **)*param_1)(param_3);
  *unaff_retaddr = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = param_2[1];
      param_2[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
    }
  }
  return unaff_retaddr;
}


