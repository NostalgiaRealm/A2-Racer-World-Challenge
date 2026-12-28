
/* ==== FUN_00547490 @ 00547490 ==== 
 * signature: undefined FUN_00547490(void)
 * body: 00547490-005474cc;005474ce-005474ef
 */

undefined4 * __thiscall FUN_00547490(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c3f00(param_2);
  param_1[3] = param_3;
  param_1[5] = 0x41f00000;
  param_1[0xb] = 0x41f00000;
  param_1[4] = 0x43960000;
  param_1[6] = 0x42c80000;
  param_1[7] = 0x41a00000;
  param_1[8] = 0x41a00000;
  param_1[10] = 0x40a00000;
  param_1[0xc] = 0xc0a00000;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_0061c9dc;
  FUN_005474f0();
  return param_1;
}


