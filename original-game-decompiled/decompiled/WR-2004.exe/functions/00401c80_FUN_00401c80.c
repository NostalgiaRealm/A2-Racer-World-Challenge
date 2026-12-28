
/* ==== FUN_00401c80 @ 00401c80 ==== 
 * signature: undefined FUN_00401c80(void)
 * body: 00401c80-00401c9e
 */

void FUN_00401c80(void)

{
  if ((DAT_00654d85 & 0x20) == 0) {
    DAT_00654d85 = DAT_00654d85 | 0x20;
    FUN_00475e70();
    return;
  }
  return;
}


