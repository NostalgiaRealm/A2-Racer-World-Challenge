
/* ==== FUN_00511d10 @ 00511d10 ==== 
 * signature: undefined FUN_00511d10(void)
 * body: 00511d10-00511d2e
 */

void FUN_00511d10(void)

{
  if ((DAT_00657d78 & 2) == 0) {
    DAT_00657d78 = DAT_00657d78 | 2;
    FUN_00475e70();
    return;
  }
  return;
}


