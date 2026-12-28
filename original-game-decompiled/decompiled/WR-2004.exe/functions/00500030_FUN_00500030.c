
/* ==== FUN_00500030 @ 00500030 ==== 
 * signature: undefined FUN_00500030(void)
 * body: 00500030-0050004e
 */

void FUN_00500030(void)

{
  if ((DAT_00657719 & 1) == 0) {
    DAT_00657719 = DAT_00657719 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


