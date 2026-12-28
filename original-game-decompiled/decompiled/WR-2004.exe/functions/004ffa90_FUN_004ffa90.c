
/* ==== FUN_004ffa90 @ 004ffa90 ==== 
 * signature: undefined FUN_004ffa90(void)
 * body: 004ffa90-004ffafc
 */

undefined4 * __thiscall FUN_004ffa90(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  FUN_00496570(&param_3,*(undefined4 *)(param_1[2] + param_3 * 4));
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  (**(code **)*param_1)(param_3);
  *unaff_retaddr = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return unaff_retaddr;
}


