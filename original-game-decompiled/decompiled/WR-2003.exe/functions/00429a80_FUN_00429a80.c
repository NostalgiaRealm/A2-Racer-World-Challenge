
/* ==== FUN_00429a80 @ 00429a80 ==== 
 * signature: undefined FUN_00429a80(void)
 * body: 00429a80-00429acb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429a80(void)

{
  if ((DAT_00663a48 & 1) == 0) {
    DAT_00663a48 = DAT_00663a48 | 1;
    if (DAT_00663a54 != &DAT_00663a58) {
      if (DAT_00663a54 != (undefined *)0x0) {
        FUN_00423dd0(DAT_00663a54);
      }
      DAT_00663a54 = (undefined *)0x0;
      _DAT_00663a50 = 0;
    }
    _DAT_00663a52 = 0;
  }
  return;
}


