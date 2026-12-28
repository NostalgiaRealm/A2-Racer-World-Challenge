
/* ==== FUN_00426590 @ 00426590 ==== 
 * signature: undefined FUN_00426590(void)
 * body: 00426590-004265ba
 */

undefined4 * __thiscall FUN_00426590(undefined4 *param_1,int param_2,undefined4 param_3)

{
  FUN_00426480(param_3);
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_00609198;
  *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + 1;
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  return param_1;
}


