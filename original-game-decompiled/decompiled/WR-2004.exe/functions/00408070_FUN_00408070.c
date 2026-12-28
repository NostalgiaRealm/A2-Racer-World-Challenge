
/* ==== FUN_00408070 @ 00408070 ==== 
 * signature: undefined FUN_00408070(void)
 * body: 00408070-0040808e
 */

void FUN_00408070(void)

{
  if ((DAT_00654d90 & 0x80) == 0) {
    DAT_00654d90 = DAT_00654d90 | 0x80;
    FUN_00475e70();
    return;
  }
  return;
}


