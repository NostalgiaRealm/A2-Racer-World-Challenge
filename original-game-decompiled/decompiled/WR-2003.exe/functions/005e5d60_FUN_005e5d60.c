
/* ==== FUN_005e5d60 @ 005e5d60 ==== 
 * signature: undefined FUN_005e5d60(void)
 * body: 005e5d60-005e5ed8
 */

void FUN_005e5d60(void)

{
  int iVar1;
  bool bVar2;
  
  DAT_00667d64 = DAT_00667ec8 - 8U >> 2;
  if ((DAT_00667d64 == 0) || (DAT_00667ec8 < (int)DAT_00667d64)) {
    DAT_00667d64 = 8;
  }
  DAT_00667e54 = FUN_005dc4a0(DAT_00667d64);
  DAT_00667e58 = FUN_005dc4a0(DAT_00667d64);
  DAT_00667eb0 = FUN_005dc4a0(DAT_00667d64);
  DAT_00667c4c = FUN_005e7040(DAT_006677a4 * 8);
  DAT_00667bd4 = FUN_005e7040(DAT_006677a8 * 8 + 8);
  DAT_00667bd0 = FUN_005e7040(DAT_006677a8 * 8 + 8);
  DAT_00667bdc = FUN_005e7040(DAT_006677a8 * 8 + 8);
  DAT_00667bd8 = FUN_005e7040(DAT_006677a8 * 8 + 8);
  iVar1 = DAT_006677a8;
  if (DAT_006677a8 != -1) {
    do {
      *(undefined4 *)(DAT_00667bd4 + iVar1 * 8) = 0xffffffff;
      *(undefined4 *)(DAT_00667bd4 + 4 + iVar1 * 8) = 0xffefffff;
      *(undefined4 *)(DAT_00667bd0 + iVar1 * 8) = 0xffffffff;
      *(undefined4 *)(DAT_00667bd0 + 4 + iVar1 * 8) = 0x7fefffff;
      *(undefined4 *)(DAT_00667bdc + iVar1 * 8) = 0xffffffff;
      *(undefined4 *)(DAT_00667bdc + 4 + iVar1 * 8) = 0xffefffff;
      *(undefined4 *)(DAT_00667bd8 + iVar1 * 8) = 0xffffffff;
      *(undefined4 *)(DAT_00667bd8 + 4 + iVar1 * 8) = 0x7fefffff;
      bVar2 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar2);
  }
  DAT_00667e5c = FUN_005e7040((DAT_006677a4 + 1) * DAT_006677a4 * 8);
  DAT_00667e60 = FUN_005e7040(DAT_006677a4 * 4 + 4);
  return;
}


