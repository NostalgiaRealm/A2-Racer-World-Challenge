
/* ==== FUN_0056be40 @ 0056be40 ==== 
 * signature: undefined FUN_0056be40(void)
 * body: 0056be40-0056be7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056be40(void)

{
  if ((DAT_00658470 & 1) == 0) {
    DAT_00658470 = DAT_00658470 | 1;
    _DAT_00658abc = &PTR_FUN_00612b1c;
    if (DAT_00658ac0 != 0) {
      FUN_00479a20(DAT_00658ac0,DAT_00658ac4 << 2);
    }
  }
  return;
}


