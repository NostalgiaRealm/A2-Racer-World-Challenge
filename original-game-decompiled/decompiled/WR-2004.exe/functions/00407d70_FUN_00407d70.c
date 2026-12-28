
/* ==== FUN_00407d70 @ 00407d70 ==== 
 * signature: undefined FUN_00407d70(void)
 * body: 00407d70-00407d8e
 */

void FUN_00407d70(void)

{
  if ((DAT_00654d87 & 8) == 0) {
    DAT_00654d87 = DAT_00654d87 | 8;
    FUN_00475e70();
    return;
  }
  return;
}


