
/* ==== FUN_0053fa60 @ 0053fa60 ==== 
 * signature: undefined FUN_0053fa60(void)
 * body: 0053fa60-0053fad6
 */

undefined4 * __thiscall FUN_0053fa60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00543780(param_2,param_3);
  param_1[5] = 0x42c80000;
  param_1[6] = 0x41a00000;
  param_1[7] = 0x41f00000;
  param_1[8] = 0x40a00000;
  param_1[9] = 0x42480000;
  param_1[10] = 0x40a00000;
  iVar1 = FUN_0055420a();
  param_1[0xb] = (float)(iVar1 % 1000) * 0.001 * (float)param_1[8];
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_0061092c;
  FUN_0053fb20();
  return param_1;
}


