
/* ==== FUN_0050c5e0 @ 0050c5e0 ==== 
 * signature: undefined FUN_0050c5e0(void)
 * body: 0050c5e0-0050c6b7
 */

undefined4 * __thiscall FUN_0050c5e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004e4ef0(param_2,param_3);
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x95) = 0;
  FUN_0050d550();
  FUN_0050d530();
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0xbf800000;
  param_1[0x38] = 0xbf800000;
  param_1[0x39] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0xea) = 1;
  *(undefined1 *)((int)param_1 + 0xeb) = 0;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0xbf800000;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3d] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x3f) = 1;
  param_1[0x41] = 0xbf800000;
  param_1[0x40] = 0;
  *param_1 = &PTR_FUN_0060ed2c;
  return param_1;
}


