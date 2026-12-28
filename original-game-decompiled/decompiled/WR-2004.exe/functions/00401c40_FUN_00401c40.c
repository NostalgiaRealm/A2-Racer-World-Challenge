
/* ==== FUN_00401c40 @ 00401c40 ==== 
 * signature: undefined FUN_00401c40(void)
 * body: 00401c40-00401c5e
 */

void FUN_00401c40(void)

{
  if ((DAT_00654d85 & 0x10) == 0) {
    DAT_00654d85 = DAT_00654d85 | 0x10;
    FUN_00475e70();
    return;
  }
  return;
}


