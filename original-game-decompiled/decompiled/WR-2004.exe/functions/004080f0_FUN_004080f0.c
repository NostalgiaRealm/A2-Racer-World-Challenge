
/* ==== FUN_004080f0 @ 004080f0 ==== 
 * signature: undefined FUN_004080f0(void)
 * body: 004080f0-0040810e
 */

void FUN_004080f0(void)

{
  if ((DAT_00654d88 & 2) == 0) {
    DAT_00654d88 = DAT_00654d88 | 2;
    FUN_00475e70();
    return;
  }
  return;
}


