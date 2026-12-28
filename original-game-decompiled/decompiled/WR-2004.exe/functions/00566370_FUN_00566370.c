
/* ==== FUN_00566370 @ 00566370 ==== 
 * signature: undefined FUN_00566370(void)
 * body: 00566370-00566516
 */

undefined4 * __fastcall FUN_00566370(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00588380();
  FUN_00538a60(0);
  FUN_00538a60(0);
  *param_1 = &PTR_FUN_0061246c;
  param_1[2] = 0;
  FUN_004f72f0(0);
  FUN_005b0eb0(0);
  param_1[7] = DAT_00658938;
  param_1[8] = DAT_0065893c;
  param_1[9] = DAT_00658940;
  param_1[10] = 0;
  local_4 = (undefined4 *)0x0;
  FUN_0041b5b0(0);
  FUN_0041b190(&local_4);
  param_1[0x30] = 0;
  if (local_4 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *param_1 = &PTR_FUN_0061253c;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  FUN_005719a0(param_1,6,1,0);
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  param_1[6] = 0;
  FUN_005ad1e0();
  param_1[0x14] = DAT_00658938;
  param_1[0x15] = DAT_0065893c;
  param_1[0x16] = DAT_00658940;
  param_1[0x17] = 0x3f800000;
  param_1[0x25] = DAT_00658938;
  param_1[0x26] = DAT_0065893c;
  param_1[0x27] = DAT_00658940;
  FUN_005ad1e0();
  param_1[0x21] = DAT_00658938;
  param_1[0x22] = DAT_0065893c;
  param_1[0x23] = DAT_00658940;
  param_1[0x24] = 0x3f800000;
  param_1[0x29] = DAT_00658938;
  param_1[0x2a] = DAT_0065893c;
  uVar1 = DAT_00658940;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x28] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0xff;
  *(ushort *)(param_1 + 5) = *(ushort *)(param_1 + 5) & 0xff85 | 0x84;
  param_1[0x2b] = uVar1;
  return param_1;
}


