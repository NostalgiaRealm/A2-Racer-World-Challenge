
/* ==== FUN_00407eb0 @ 00407eb0 ==== 
 * signature: undefined FUN_00407eb0(void)
 * body: 00407eb0-00407ece
 */

void FUN_00407eb0(void)

{
  if ((DAT_00654d90 & 1) == 0) {
    DAT_00654d90 = DAT_00654d90 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


