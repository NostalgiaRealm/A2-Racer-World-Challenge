
/* ==== FUN_00407e30 @ 00407e30 ==== 
 * signature: undefined FUN_00407e30(void)
 * body: 00407e30-00407e4e
 */

void FUN_00407e30(void)

{
  if ((DAT_00654d87 & 0x40) == 0) {
    DAT_00654d87 = DAT_00654d87 | 0x40;
    FUN_00475e70();
    return;
  }
  return;
}


