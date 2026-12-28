
/* ==== FUN_004080b0 @ 004080b0 ==== 
 * signature: undefined FUN_004080b0(void)
 * body: 004080b0-004080ce
 */

void FUN_004080b0(void)

{
  if ((DAT_00654d88 & 1) == 0) {
    DAT_00654d88 = DAT_00654d88 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


