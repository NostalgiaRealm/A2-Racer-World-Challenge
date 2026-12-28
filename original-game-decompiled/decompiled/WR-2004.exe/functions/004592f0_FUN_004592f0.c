
/* ==== FUN_004592f0 @ 004592f0 ==== 
 * signature: undefined FUN_004592f0(void)
 * body: 004592f0-00459327
 */

undefined4 * __thiscall FUN_004592f0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  param_1[5] = param_3;
  *param_1 = &PTR_FUN_00609b38;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar1 = FUN_004799e0(param_2 * 4);
  param_1[1] = uVar1;
  return param_1;
}


