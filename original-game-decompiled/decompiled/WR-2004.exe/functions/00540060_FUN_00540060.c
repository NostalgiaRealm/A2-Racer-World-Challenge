
/* ==== FUN_00540060 @ 00540060 ==== 
 * signature: undefined FUN_00540060(void)
 * body: 00540060-00540094
 */

undefined4 * __thiscall FUN_00540060(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0053fa60(param_2,param_3);
  param_1[0xe] = 0xf;
  param_1[0xf] = 0x44480000;
  *param_1 = &PTR_FUN_00610974;
  FUN_005400f0();
  return param_1;
}


