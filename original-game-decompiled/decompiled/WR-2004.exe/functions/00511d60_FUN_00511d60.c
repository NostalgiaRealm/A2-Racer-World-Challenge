
/* ==== FUN_00511d60 @ 00511d60 ==== 
 * signature: undefined FUN_00511d60(void)
 * body: 00511d60-00511d7e
 */

void FUN_00511d60(void)

{
  if ((DAT_00657d78 & 4) == 0) {
    DAT_00657d78 = DAT_00657d78 | 4;
    FUN_00475e70();
    return;
  }
  return;
}


