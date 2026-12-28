
/* ==== FUN_00408130 @ 00408130 ==== 
 * signature: undefined FUN_00408130(void)
 * body: 00408130-0040814e
 */

void FUN_00408130(void)

{
  if ((DAT_00654d88 & 4) == 0) {
    DAT_00654d88 = DAT_00654d88 | 4;
    FUN_00475e70();
    return;
  }
  return;
}


