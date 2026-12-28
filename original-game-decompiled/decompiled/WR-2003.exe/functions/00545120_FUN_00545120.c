
/* ==== FUN_00545120 @ 00545120 ==== 
 * signature: undefined FUN_00545120(void)
 * body: 00545120-00545196
 */

undefined4 * __thiscall FUN_00545120(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00548e70(param_2,param_3);
  param_1[5] = 0x42c80000;
  param_1[6] = 0x41a00000;
  param_1[7] = 0x41f00000;
  param_1[8] = 0x40a00000;
  param_1[9] = 0x42480000;
  param_1[10] = 0x40a00000;
  iVar1 = FUN_00559d5a();
  param_1[0xb] = (float)(iVar1 % 1000) * 0.001 * (float)param_1[8];
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_0061c860;
  FUN_005451c0();
  return param_1;
}


