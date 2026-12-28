
/* ==== FUN_00429110 @ 00429110 ==== 
 * signature: undefined FUN_00429110(void)
 * body: 00429110-0042915b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429110(void)

{
  if ((DAT_00655560 & 1) == 0) {
    DAT_00655560 = DAT_00655560 | 1;
    if (DAT_00655568 != &DAT_0065556c) {
      if (DAT_00655568 != (undefined *)0x0) {
        thunk_FUN_00479b20(DAT_00655568);
      }
      DAT_00655568 = (undefined *)0x0;
      _DAT_00655564 = 0;
    }
    _DAT_00655566 = 0;
  }
  return;
}


