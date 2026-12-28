
/* ==== FUN_00401990 @ 00401990 ==== 
 * signature: undefined FUN_00401990(void)
 * body: 00401990-004019ae
 */

void FUN_00401990(void)

{
  if ((DAT_00654d84 & 1) == 0) {
    DAT_00654d84 = DAT_00654d84 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


