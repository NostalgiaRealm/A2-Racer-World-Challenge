
/* ==== FUN_005712b0 @ 005712b0 ==== 
 * signature: undefined FUN_005712b0(void)
 * body: 005712b0-005712ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005712b0(void)

{
  if ((DAT_00666a98 & 1) == 0) {
    DAT_00666a98 = DAT_00666a98 | 1;
    _DAT_00667160 = &PTR_FUN_0061ea30;
    if (DAT_00667164 != 0) {
      FUN_0047bb80(DAT_00667164,DAT_00667168 << 2);
    }
  }
  return;
}


