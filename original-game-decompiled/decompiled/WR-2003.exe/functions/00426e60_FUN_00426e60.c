
/* ==== FUN_00426e60 @ 00426e60 ==== 
 * signature: undefined FUN_00426e60(void)
 * body: 00426e60-00426e8a
 */

undefined4 * __thiscall FUN_00426e60(undefined4 *param_1,int param_2,undefined4 param_3)

{
  FUN_00426d60(param_3);
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_00615190;
  *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + 1;
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  return param_1;
}


