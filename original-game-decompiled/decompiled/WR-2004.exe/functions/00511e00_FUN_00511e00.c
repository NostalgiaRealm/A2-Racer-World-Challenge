
/* ==== FUN_00511e00 @ 00511e00 ==== 
 * signature: undefined FUN_00511e00(void)
 * body: 00511e00-00511e1e
 */

void FUN_00511e00(void)

{
  if ((DAT_00657d78 & 0x10) == 0) {
    DAT_00657d78 = DAT_00657d78 | 0x10;
    FUN_00475e70();
    return;
  }
  return;
}


