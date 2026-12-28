
/* ==== FUN_004260f0 @ 004260f0 ==== 
 * signature: undefined FUN_004260f0(void)
 * body: 004260f0-0042613b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004260f0(void)

{
  if ((DAT_006638f8 & 1) == 0) {
    DAT_006638f8 = DAT_006638f8 | 1;
    if (DAT_00663908 != &DAT_0066390c) {
      if (DAT_00663908 != (undefined *)0x0) {
        FUN_00423dd0(DAT_00663908);
      }
      DAT_00663908 = (undefined *)0x0;
      _DAT_00663904 = 0;
    }
    _DAT_00663906 = 0;
  }
  return;
}


