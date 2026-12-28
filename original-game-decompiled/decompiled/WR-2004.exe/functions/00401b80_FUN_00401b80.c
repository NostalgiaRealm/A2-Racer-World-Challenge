
/* ==== FUN_00401b80 @ 00401b80 ==== 
 * signature: undefined FUN_00401b80(void)
 * body: 00401b80-00401b9e
 */

void FUN_00401b80(void)

{
  if ((DAT_00654d85 & 2) == 0) {
    DAT_00654d85 = DAT_00654d85 | 2;
    FUN_00475e70();
    return;
  }
  return;
}


