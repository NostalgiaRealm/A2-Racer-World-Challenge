
/* ==== FUN_00407db0 @ 00407db0 ==== 
 * signature: undefined FUN_00407db0(void)
 * body: 00407db0-00407dce
 */

void FUN_00407db0(void)

{
  if ((DAT_00654d87 & 0x10) == 0) {
    DAT_00654d87 = DAT_00654d87 | 0x10;
    FUN_00475e70();
    return;
  }
  return;
}


