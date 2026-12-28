
/* ==== FUN_00462ff0 @ 00462ff0 ==== 
 * signature: undefined FUN_00462ff0(void)
 * body: 00462ff0-0046300e
 */

void FUN_00462ff0(void)

{
  if ((DAT_00655ef8 & 1) == 0) {
    DAT_00655ef8 = DAT_00655ef8 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


