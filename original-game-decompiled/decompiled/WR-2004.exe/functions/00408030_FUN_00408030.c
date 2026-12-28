
/* ==== FUN_00408030 @ 00408030 ==== 
 * signature: undefined FUN_00408030(void)
 * body: 00408030-0040804e
 */

void FUN_00408030(void)

{
  if ((DAT_00654d90 & 0x40) == 0) {
    DAT_00654d90 = DAT_00654d90 | 0x40;
    FUN_00475e70();
    return;
  }
  return;
}


