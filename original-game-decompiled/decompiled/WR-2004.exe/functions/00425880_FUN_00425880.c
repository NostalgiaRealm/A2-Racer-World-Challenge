
/* ==== FUN_00425880 @ 00425880 ==== 
 * signature: undefined FUN_00425880(void)
 * body: 00425880-004258cb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00425880(void)

{
  if ((DAT_00655414 & 1) == 0) {
    DAT_00655414 = DAT_00655414 | 1;
    if (DAT_00655420 != &DAT_00655424) {
      if (DAT_00655420 != (undefined *)0x0) {
        thunk_FUN_00479b20(DAT_00655420);
      }
      DAT_00655420 = (undefined *)0x0;
      _DAT_0065541c = 0;
    }
    _DAT_0065541e = 0;
  }
  return;
}


