
/* ==== FUN_004d6250 @ 004d6250 ==== 
 * signature: undefined FUN_004d6250(void)
 * body: 004d6250-004d63c6
 */

undefined4 * __thiscall
FUN_004d6250(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  param_1[4] = DAT_00658938;
  param_1[5] = DAT_0065893c;
  param_1[6] = DAT_00658940;
  param_1[7] = 0;
  param_1[8] = DAT_00658ab0;
  param_1[9] = DAT_00658ab4;
  param_1[10] = DAT_00658ab8;
  param_1[0xb] = DAT_00658ab0;
  param_1[0xc] = DAT_00658ab4;
  param_1[0xd] = DAT_00658ab8;
  param_1[0xe] = DAT_00658ab0;
  param_1[0xf] = DAT_00658ab4;
  param_1[0x10] = DAT_00658ab8;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0xbf800000;
  param_1[0x14] = 0xbf800000;
  param_1[0x15] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x16) = 1;
  *(undefined1 *)(param_1 + 0x17) = 1;
  *(undefined1 *)((int)param_1 + 0x5d) = 1;
  param_1[0x1a] = 0x3f800000;
  param_1[0x18] = 0x3f000000;
  param_1[0x19] = 0x3f666666;
  param_1[0x1b] = 0x3ecccccd;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined1 *)(param_1 + 0x23) = 1;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0x3f800000;
  param_1[0x24] = 0x3e19999a;
  param_1[0x27] = 0x3ecccccd;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x1c] = 0x3e800000;
  param_1[0x1d] = 0x3e800000;
  param_1[0x1e] = 0x3e800000;
  param_1[0x1f] = 0x3f800000;
  *param_1 = &PTR_FUN_0060d9c0;
  param_1[0x20] = (float)param_1[0x1e] + (float)param_1[0x1d] + (float)param_1[0x1c];
  FUN_004d70e0(param_3,param_4);
  return param_1;
}


