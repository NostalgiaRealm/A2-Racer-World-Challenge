
/* ==== FUN_00401cc0 @ 00401cc0 ==== 
 * signature: undefined FUN_00401cc0(void)
 * body: 00401cc0-00401cde
 */

void FUN_00401cc0(void)

{
  if ((DAT_00654d85 & 0x40) == 0) {
    DAT_00654d85 = DAT_00654d85 | 0x40;
    FUN_00475e70();
    return;
  }
  return;
}


