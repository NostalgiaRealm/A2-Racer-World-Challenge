
/* ==== FUN_00407cb0 @ 00407cb0 ==== 
 * signature: undefined FUN_00407cb0(void)
 * body: 00407cb0-00407cce
 */

void FUN_00407cb0(void)

{
  if ((DAT_00654d87 & 1) == 0) {
    DAT_00654d87 = DAT_00654d87 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


