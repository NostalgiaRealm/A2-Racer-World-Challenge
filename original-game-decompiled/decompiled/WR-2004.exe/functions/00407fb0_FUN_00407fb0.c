
/* ==== FUN_00407fb0 @ 00407fb0 ==== 
 * signature: undefined FUN_00407fb0(void)
 * body: 00407fb0-00407fce
 */

void FUN_00407fb0(void)

{
  if ((DAT_00654d90 & 0x10) == 0) {
    DAT_00654d90 = DAT_00654d90 | 0x10;
    FUN_00475e70();
    return;
  }
  return;
}


