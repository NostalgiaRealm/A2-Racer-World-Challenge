
/* ==== FUN_00564d40 @ 00564d40 ==== 
 * signature: undefined FUN_00564d40(void)
 * body: 00564d40-00564d8a
 */

undefined4 * __thiscall FUN_00564d40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  param_1[2] = param_2;
  uVar1 = thunk_FUN_00479a60(4);
  param_1[3] = uVar1;
  param_1[4] = 1;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00612354;
  return param_1;
}


