
/* ==== FUN_0041a8f0 @ 0041a8f0 ==== 
 * signature: undefined FUN_0041a8f0(void)
 * body: 0041a8f0-0041a90e
 */

void FUN_0041a8f0(void)

{
  if ((DAT_00654d7c & 1) == 0) {
    DAT_00654d7c = DAT_00654d7c | 1;
    FUN_00475e70();
    return;
  }
  return;
}


