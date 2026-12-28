
/* ==== FUN_005515e0 @ 005515e0 ==== 
 * signature: undefined FUN_005515e0(void)
 * body: 005515e0-0055165a
 */

undefined4 * __thiscall FUN_005515e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00551280(&DAT_006665c4);
  param_1[4] = param_2;
  param_1[5] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 1;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = DAT_00666b40;
  param_1[0x14] = DAT_00666b44;
  param_1[0x15] = DAT_00666b48;
  param_1[0x16] = 0;
  *param_1 = &PTR_FUN_0061d0ec;
  return param_1;
}


