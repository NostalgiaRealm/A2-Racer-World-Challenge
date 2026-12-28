
/* ==== FUN_00401c00 @ 00401c00 ==== 
 * signature: undefined FUN_00401c00(void)
 * body: 00401c00-00401c1e
 */

void FUN_00401c00(void)

{
  if ((DAT_00654d85 & 8) == 0) {
    DAT_00654d85 = DAT_00654d85 | 8;
    FUN_00475e70();
    return;
  }
  return;
}


