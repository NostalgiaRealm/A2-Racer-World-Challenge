
/* ==== FUN_00407d30 @ 00407d30 ==== 
 * signature: undefined FUN_00407d30(void)
 * body: 00407d30-00407d4e
 */

void FUN_00407d30(void)

{
  if ((DAT_00654d87 & 4) == 0) {
    DAT_00654d87 = DAT_00654d87 | 4;
    FUN_00475e70();
    return;
  }
  return;
}


