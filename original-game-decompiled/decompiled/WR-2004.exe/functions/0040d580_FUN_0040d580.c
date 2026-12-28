
/* ==== FUN_0040d580 @ 0040d580 ==== 
 * signature: undefined FUN_0040d580(void)
 * body: 0040d580-0040d59e
 */

void FUN_0040d580(void)

{
  if ((DAT_00654d97 & 1) == 0) {
    DAT_00654d97 = DAT_00654d97 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


