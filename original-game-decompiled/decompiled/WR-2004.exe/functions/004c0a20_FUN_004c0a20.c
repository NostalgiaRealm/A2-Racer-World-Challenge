
/* ==== FUN_004c0a20 @ 004c0a20 ==== 
 * signature: undefined FUN_004c0a20(void)
 * body: 004c0a20-004c0a3e
 */

void FUN_004c0a20(void)

{
  if ((DAT_006572d0 & 1) == 0) {
    DAT_006572d0 = DAT_006572d0 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


