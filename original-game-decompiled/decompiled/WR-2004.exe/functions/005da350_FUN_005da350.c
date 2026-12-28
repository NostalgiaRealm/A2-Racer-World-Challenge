
/* ==== FUN_005da350 @ 005da350 ==== 
 * signature: undefined FUN_005da350(void)
 * body: 005da350-005da4c5
 */

void FUN_005da350(void)

{
  int iVar1;
  
  DAT_006596ac = DAT_00659810 - 8U >> 2;
  if ((DAT_006596ac == 0) || (DAT_00659810 < (int)DAT_006596ac)) {
    DAT_006596ac = 8;
  }
  DAT_0065979c = FUN_005d0b40(DAT_006596ac);
  DAT_006597a0 = FUN_005d0b40(DAT_006596ac);
  DAT_006597f8 = FUN_005d0b40(DAT_006596ac);
  DAT_00659594 = FUN_005db5f0(DAT_006590ec * 8);
  DAT_0065951c = FUN_005db5f0(DAT_006590f0 * 8 + 8);
  DAT_00659518 = FUN_005db5f0(DAT_006590f0 * 8 + 8);
  DAT_00659524 = FUN_005db5f0(DAT_006590f0 * 8 + 8);
  DAT_00659520 = FUN_005db5f0(DAT_006590f0 * 8 + 8);
  iVar1 = DAT_006590f0 + 1;
  while (iVar1 != 0) {
    *(undefined4 *)(DAT_0065951c + -8 + iVar1 * 8) = 0xffffffff;
    iVar1 = iVar1 + -1;
    *(undefined4 *)(DAT_0065951c + 4 + iVar1 * 8) = 0xffefffff;
    *(undefined4 *)(DAT_00659518 + iVar1 * 8) = 0xffffffff;
    *(undefined4 *)(DAT_00659518 + 4 + iVar1 * 8) = 0x7fefffff;
    *(undefined4 *)(DAT_00659524 + iVar1 * 8) = 0xffffffff;
    *(undefined4 *)(DAT_00659524 + 4 + iVar1 * 8) = 0xffefffff;
    *(undefined4 *)(DAT_00659520 + iVar1 * 8) = 0xffffffff;
    *(undefined4 *)(DAT_00659520 + 4 + iVar1 * 8) = 0x7fefffff;
  }
  DAT_006597a4 = FUN_005db5f0((DAT_006590ec + 1) * DAT_006590ec * 8);
  DAT_006597a8 = FUN_005db5f0(DAT_006590ec * 4 + 4);
  return;
}


