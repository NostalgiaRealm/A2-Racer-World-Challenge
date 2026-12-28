
/* ==== FUN_00408150 @ 00408150 ==== 
 * signature: undefined FUN_00408150(void)
 * body: 00408150-00408361
 */

undefined4 * __thiscall FUN_00408150(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0054b210(&DAT_00654ddc);
  param_1[0xe] = DAT_00658938;
  param_1[0xf] = DAT_0065893c;
  param_1[0x10] = DAT_00658940;
  param_1[0x11] = DAT_00658938;
  param_1[0x12] = DAT_0065893c;
  param_1[0x13] = DAT_00658940;
  param_1[0x14] = DAT_00658938;
  param_1[0x15] = DAT_0065893c;
  uVar1 = DAT_00658940;
  param_1[0x17] = 0x41200000;
  param_1[0x16] = uVar1;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_00479c40();
    iVar2 = *(int *)(param_2 + 4);
  }
  param_1[0x18] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1d] = 0x3ea8f5c3;
  param_1[0x1e] = 0x3e99999a;
  param_1[0x21] = 0x42480000;
  param_1[0x22] = 0;
  param_1[0x25] = 0x41200000;
  param_1[0x26] = 0x40000000;
  param_1[0x27] = DAT_00658938;
  param_1[0x28] = DAT_0065893c;
  param_1[0x29] = DAT_00658940;
  param_1[0x2a] = DAT_00658938;
  param_1[0x2b] = DAT_0065893c;
  uVar1 = DAT_00658940;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2c] = uVar1;
  param_1[0x2f] = 0;
  param_1[0x30] = 0x3f75c28f;
  param_1[0x31] = 0x3e4ccccd;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x3dcccccd;
  param_1[0x34] = 0x3f800000;
  param_1[0x35] = 0x3f800000;
  param_1[0x36] = 0x3c23d70a;
  param_1[0x37] = 0x40400000;
  param_1[0x38] = DAT_00658938;
  param_1[0x39] = DAT_0065893c;
  uVar1 = DAT_00658940;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3a] = uVar1;
  param_1[5] = 0;
  param_1[6] = 0x41200000;
  param_1[7] = 0x41200000;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_0060891c;
  param_1[9] = 0xc2c80000;
  param_1[10] = 0x41f00000;
  return param_1;
}


