
/* ==== FUN_00540dc0 @ 00540dc0 ==== 
 * signature: undefined FUN_00540dc0(void)
 * body: 00540dc0-00540e14
 */

undefined4 * __thiscall FUN_00540dc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c02f0(param_2);
  param_1[3] = param_3;
  param_1[4] = 0x42c80000;
  param_1[5] = 0x42c80000;
  param_1[6] = 0x41f00000;
  param_1[7] = 0xc2200000;
  param_1[8] = 0xc3480000;
  param_1[9] = 0x41200000;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_00610a2c;
  FUN_00540e90();
  return param_1;
}


