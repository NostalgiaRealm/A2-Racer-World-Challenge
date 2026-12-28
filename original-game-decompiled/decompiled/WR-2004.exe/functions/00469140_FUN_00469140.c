
/* ==== FUN_00469140 @ 00469140 ==== 
 * signature: undefined FUN_00469140(void)
 * body: 00469140-0046915e
 */

void FUN_00469140(void)

{
  if ((DAT_00655f05 & 1) == 0) {
    DAT_00655f05 = DAT_00655f05 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


