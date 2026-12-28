
/* ==== FUN_00401d00 @ 00401d00 ==== 
 * signature: undefined FUN_00401d00(void)
 * body: 00401d00-00401d1e
 */

void FUN_00401d00(void)

{
  if ((DAT_00654d85 & 0x80) == 0) {
    DAT_00654d85 = DAT_00654d85 | 0x80;
    FUN_00475e70();
    return;
  }
  return;
}


