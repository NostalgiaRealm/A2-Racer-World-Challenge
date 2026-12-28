
/* ==== FUN_00407df0 @ 00407df0 ==== 
 * signature: undefined FUN_00407df0(void)
 * body: 00407df0-00407e0e
 */

void FUN_00407df0(void)

{
  if ((DAT_00654d87 & 0x20) == 0) {
    DAT_00654d87 = DAT_00654d87 | 0x20;
    FUN_00475e70();
    return;
  }
  return;
}


