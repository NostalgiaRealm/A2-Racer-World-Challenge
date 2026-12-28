
/* ==== FUN_0045e000 @ 0045e000 ==== 
 * signature: undefined FUN_0045e000(void)
 * body: 0045e000-0045e01e
 */

void FUN_0045e000(void)

{
  if ((DAT_00655ef9 & 1) == 0) {
    DAT_00655ef9 = DAT_00655ef9 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


