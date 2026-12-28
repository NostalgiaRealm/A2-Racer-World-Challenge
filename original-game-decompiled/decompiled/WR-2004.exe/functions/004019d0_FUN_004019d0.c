
/* ==== FUN_004019d0 @ 004019d0 ==== 
 * signature: undefined FUN_004019d0(void)
 * body: 004019d0-004019ee
 */

void FUN_004019d0(void)

{
  if ((DAT_00654d84 & 2) == 0) {
    DAT_00654d84 = DAT_00654d84 | 2;
    FUN_00475e70();
    return;
  }
  return;
}


