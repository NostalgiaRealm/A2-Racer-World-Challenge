
/* ==== FUN_005050c0 @ 005050c0 ==== 
 * signature: undefined FUN_005050c0(void)
 * body: 005050c0-005050e1
 */

undefined4 * __thiscall FUN_005050c0(undefined4 *param_1,int param_2)

{
  FUN_005041f0();
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *param_1 = &PTR_FUN_0061a8f4;
  return param_1;
}


