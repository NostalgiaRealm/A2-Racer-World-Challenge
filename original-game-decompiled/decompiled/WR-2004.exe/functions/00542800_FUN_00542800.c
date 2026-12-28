
/* ==== FUN_00542800 @ 00542800 ==== 
 * signature: undefined FUN_00542800(void)
 * body: 00542800-0054289a
 */

undefined4 * __thiscall FUN_00542800(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00543780(param_2,param_3);
  param_1[9] = 0x41a00000;
  param_1[0xd] = 0x41a00000;
  param_1[0x14] = 0x41a00000;
  param_1[10] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[5] = 0x40a00000;
  *(undefined1 *)(param_1 + 6) = 1;
  param_1[7] = 0x43e10000;
  param_1[8] = 0x3f000000;
  param_1[0xb] = 3;
  param_1[0xc] = 0x41700000;
  param_1[0xe] = 0x40000000;
  param_1[0x10] = 0x42c80000;
  param_1[0x11] = 0x42960000;
  param_1[0x12] = 0x41200000;
  param_1[0x13] = 0x40c00000;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *param_1 = &PTR_FUN_00610b0c;
  FUN_00542940();
  return param_1;
}


