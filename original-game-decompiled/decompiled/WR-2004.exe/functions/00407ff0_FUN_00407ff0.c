
/* ==== FUN_00407ff0 @ 00407ff0 ==== 
 * signature: undefined FUN_00407ff0(void)
 * body: 00407ff0-0040800e
 */

void FUN_00407ff0(void)

{
  if ((DAT_00654d90 & 0x20) == 0) {
    DAT_00654d90 = DAT_00654d90 | 0x20;
    FUN_00475e70();
    return;
  }
  return;
}


