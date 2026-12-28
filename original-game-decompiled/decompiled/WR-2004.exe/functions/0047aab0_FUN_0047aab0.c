
/* ==== FUN_0047aab0 @ 0047aab0 ==== 
 * signature: undefined FUN_0047aab0(void)
 * body: 0047aab0-0047aae9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0047aab0(void)

{
  if ((DAT_006560d4 & 1) == 0) {
    DAT_006560d4 = DAT_006560d4 | 1;
    _DAT_006560d0 = 0;
    FUN_00552acd(FUN_0047aaf0);
  }
  _DAT_006560d0 = _DAT_006560d0 | 1;
  return &DAT_006560d0;
}


