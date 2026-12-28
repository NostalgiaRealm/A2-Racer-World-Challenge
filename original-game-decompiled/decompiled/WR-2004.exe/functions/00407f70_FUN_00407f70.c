
/* ==== FUN_00407f70 @ 00407f70 ==== 
 * signature: undefined FUN_00407f70(void)
 * body: 00407f70-00407f8e
 */

void FUN_00407f70(void)

{
  if ((DAT_00654d90 & 8) == 0) {
    DAT_00654d90 = DAT_00654d90 | 8;
    FUN_00475e70();
    return;
  }
  return;
}


