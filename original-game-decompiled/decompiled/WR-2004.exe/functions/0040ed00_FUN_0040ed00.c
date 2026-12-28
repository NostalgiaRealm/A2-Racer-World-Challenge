
/* ==== FUN_0040ed00 @ 0040ed00 ==== 
 * signature: undefined FUN_0040ed00(void)
 * body: 0040ed00-0040ee4b
 */

undefined4 * __thiscall
FUN_0040ed00(undefined4 *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0054ba10(&DAT_00654e4c);
  param_1[4] = 0x3e4ccccd;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0x3c23d70a;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x3f800000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0xbf800000;
  param_1[0x14] = 0xbf800000;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x17;
  iVar2 = 10;
  do {
    *puVar1 = 0xbf800000;
    puVar1[1] = 0xbf800000;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)(param_1 + 0x2b) = 1;
  param_1[0x2c] = 0x3dcccccd;
  param_1[0x2f] = 0x3dcccccd;
  param_1[0x2d] = 0x3ecccccd;
  param_1[0x2e] = 0x3f800000;
  param_1[0x30] = 0xbe800000;
  param_1[0x31] = 0x3f000000;
  param_1[0x32] = 0x3e800000;
  param_1[0x33] = 0x3fc00000;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0xbf800000;
  param_1[0x37] = 0xbf800000;
  param_1[0x38] = 0xbf800000;
  param_1[0x39] = 0xbf800000;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x3c) = param_4;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0x3f800000;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_00479c40();
    iVar2 = *(int *)(param_2 + 4);
  }
  param_1[0x41] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *param_1 = &PTR_FUN_00608a8c;
  param_1[0x42] = param_3;
  return param_1;
}


