
/* ==== FUN_00422010 @ 00422010 ==== 
 * signature: undefined FUN_00422010(void)
 * body: 00422010-0042205c
 */

undefined4 * __thiscall FUN_00422010(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00609070;
  *(undefined2 *)(param_1 + 10) = 0x10;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  uVar1 = thunk_FUN_00479a60(0x40);
  param_1[0xb] = uVar1;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00609058;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[9] = param_2;
  param_1[8] = 0xbf800000;
  return param_1;
}


