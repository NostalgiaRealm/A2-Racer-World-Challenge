
/* ==== FUN_00401b40 @ 00401b40 ==== 
 * signature: undefined FUN_00401b40(void)
 * body: 00401b40-00401b5e
 */

void FUN_00401b40(void)

{
  if ((DAT_00654d85 & 1) == 0) {
    DAT_00654d85 = DAT_00654d85 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


