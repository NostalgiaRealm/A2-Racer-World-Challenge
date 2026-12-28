
/* ==== FUN_00545e00 @ 00545e00 ==== 
 * signature: undefined FUN_00545e00(void)
 * body: 00545e00-00545e7a
 */

undefined4 * __thiscall FUN_00545e00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c3f00(param_2);
  param_1[3] = param_3;
  param_1[4] = 0x40c00000;
  param_1[5] = 0x41f00000;
  param_1[6] = 0x40400000;
  param_1[7] = 0x40a00000;
  param_1[8] = 0x42040000;
  *(undefined1 *)(param_1 + 9) = 1;
  param_1[10] = 0xf;
  param_1[0xb] = 0xd;
  param_1[0xc] = 0x41700000;
  param_1[0xd] = 0x41200000;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *param_1 = &PTR_FUN_0061c92c;
  FUN_00545e80();
  return param_1;
}


