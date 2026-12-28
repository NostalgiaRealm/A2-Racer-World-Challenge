
/* ==== FUN_00407b40 @ 00407b40 ==== 
 * signature: undefined FUN_00407b40(void)
 * body: 00407b40-00407b5e
 */

void FUN_00407b40(void)

{
  if ((DAT_00654d86 & 1) == 0) {
    DAT_00654d86 = DAT_00654d86 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


