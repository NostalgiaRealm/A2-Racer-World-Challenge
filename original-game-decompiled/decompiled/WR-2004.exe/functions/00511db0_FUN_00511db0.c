
/* ==== FUN_00511db0 @ 00511db0 ==== 
 * signature: undefined FUN_00511db0(void)
 * body: 00511db0-00511dce
 */

void FUN_00511db0(void)

{
  if ((DAT_00657d78 & 8) == 0) {
    DAT_00657d78 = DAT_00657d78 | 8;
    FUN_00475e70();
    return;
  }
  return;
}


