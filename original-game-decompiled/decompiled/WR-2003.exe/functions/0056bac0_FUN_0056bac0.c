
/* ==== FUN_0056bac0 @ 0056bac0 ==== 
 * signature: undefined FUN_0056bac0(void)
 * body: 0056bac0-0056bc4b
 */

undefined4 * __fastcall FUN_0056bac0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_0058eef0();
  FUN_005bb8d0(0);
  FUN_005bb8d0(0);
  *param_1 = &PTR_FUN_0061e38c;
  param_1[2] = 0;
  FUN_004e1fd0(0);
  FUN_005bb910(0);
  param_1[7] = DAT_00666fb8;
  param_1[8] = DAT_00666fbc;
  uVar1 = DAT_00666fc0;
  param_1[10] = 0;
  param_1[9] = uVar1;
  FUN_0041c400(0);
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *param_1 = &PTR_FUN_0061e45c;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  FUN_00576e00(param_1,6,1,0);
  *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) & 0xfffe;
  param_1[6] = 0;
  FUN_005b4c50();
  param_1[0x14] = DAT_00666fb8;
  param_1[0x15] = DAT_00666fbc;
  param_1[0x16] = DAT_00666fc0;
  param_1[0x17] = 0x3f800000;
  param_1[0x25] = DAT_00666fb8;
  param_1[0x26] = DAT_00666fbc;
  param_1[0x27] = DAT_00666fc0;
  FUN_005b4c50();
  param_1[0x21] = DAT_00666fb8;
  param_1[0x22] = DAT_00666fbc;
  param_1[0x23] = DAT_00666fc0;
  param_1[0x24] = 0x3f800000;
  param_1[0x29] = DAT_00666fb8;
  param_1[0x2a] = DAT_00666fbc;
  uVar1 = DAT_00666fc0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x28] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = uVar1;
  *(undefined1 *)(param_1 + 0x38) = 0xff;
  *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) & 0xff85 | 0x84;
  return param_1;
}


