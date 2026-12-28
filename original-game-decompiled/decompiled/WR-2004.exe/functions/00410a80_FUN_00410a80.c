
/* ==== FUN_00410a80 @ 00410a80 ==== 
 * signature: undefined FUN_00410a80(void)
 * body: 00410a80-00410a9e
 */

void FUN_00410a80(void)

{
  if ((DAT_00654d9c & 1) == 0) {
    DAT_00654d9c = DAT_00654d9c | 1;
    FUN_00475e70();
    return;
  }
  return;
}


