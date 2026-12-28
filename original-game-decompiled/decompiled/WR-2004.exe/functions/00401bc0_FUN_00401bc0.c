
/* ==== FUN_00401bc0 @ 00401bc0 ==== 
 * signature: undefined FUN_00401bc0(void)
 * body: 00401bc0-00401bde
 */

void FUN_00401bc0(void)

{
  if ((DAT_00654d85 & 4) == 0) {
    DAT_00654d85 = DAT_00654d85 | 4;
    FUN_00475e70();
    return;
  }
  return;
}


