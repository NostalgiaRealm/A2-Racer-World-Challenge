
/* ==== FUN_004fcf20 @ 004fcf20 ==== 
 * signature: undefined FUN_004fcf20(void)
 * body: 004fcf20-004fcfbe
 */

undefined4 FUN_004fcf20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar1 = (&DAT_00665964)[param_1 * 4];
    if (-1 < iVar1) {
      if (*(int *)(&DAT_00665960 + param_1 * 0x10) == 0) {
        uVar2 = FUN_004fe030(iVar1);
        return uVar2;
      }
      if (*(int *)(&DAT_00665960 + param_1 * 0x10) != 1) {
        return 0xffffffff;
      }
      uVar2 = FUN_00566d13(iVar1,0,1);
      uVar3 = FUN_00566d13((&DAT_00665964)[param_1 * 4],0,2);
      FUN_00566d13((&DAT_00665964)[param_1 * 4],uVar2,0);
      return uVar3;
    }
  }
  if (DAT_00665c6c != -6) {
    _strncpy(&DAT_00665b6c,s_Invalid_handle_00648758,0xff);
    DAT_00665c6c = -6;
  }
  return 0xffffffff;
}


