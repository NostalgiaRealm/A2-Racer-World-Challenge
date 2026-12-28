
/* ==== FUN_00407e70 @ 00407e70 ==== 
 * signature: undefined FUN_00407e70(void)
 * body: 00407e70-00407e8e
 */

void FUN_00407e70(void)

{
  if ((DAT_00654d87 & 0x80) == 0) {
    DAT_00654d87 = DAT_00654d87 | 0x80;
    FUN_00475e70();
    return;
  }
  return;
}


