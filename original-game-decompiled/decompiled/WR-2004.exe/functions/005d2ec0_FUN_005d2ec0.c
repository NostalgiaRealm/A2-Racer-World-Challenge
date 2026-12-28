
/* ==== FUN_005d2ec0 @ 005d2ec0 ==== 
 * signature: undefined FUN_005d2ec0(void)
 * body: 005d2ec0-005d2f29
 */

int FUN_005d2ec0(uint param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -3;
  }
  if (param_1 == DAT_006596a0) {
    return -2;
  }
  if ((DAT_006590f8 <= param_1) && (param_1 < DAT_006590f8 + DAT_006590ec * DAT_006590f4 * 8)) {
    return (int)(CONCAT44((int)(param_1 - DAT_006590f8) >> 0x1f,(int)(param_1 - DAT_006590f8) >> 3)
                / (longlong)DAT_006590ec);
  }
  iVar1 = FUN_005d09d0(DAT_0065979c,param_1);
  if (iVar1 != -1) {
    return iVar1 + DAT_006590f4;
  }
  return -1;
}


