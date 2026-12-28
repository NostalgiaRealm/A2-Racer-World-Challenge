
/* ==== FUN_00407f30 @ 00407f30 ==== 
 * signature: undefined FUN_00407f30(void)
 * body: 00407f30-00407f4e
 */

void FUN_00407f30(void)

{
  if ((DAT_00654d90 & 4) == 0) {
    DAT_00654d90 = DAT_00654d90 | 4;
    FUN_00475e70();
    return;
  }
  return;
}


