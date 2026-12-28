
/* ==== FUN_00511cc0 @ 00511cc0 ==== 
 * signature: undefined FUN_00511cc0(void)
 * body: 00511cc0-00511cde
 */

void FUN_00511cc0(void)

{
  if ((DAT_00657d78 & 1) == 0) {
    DAT_00657d78 = DAT_00657d78 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


