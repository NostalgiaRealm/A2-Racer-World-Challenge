
/* ==== FUN_004b1950 @ 004b1950 ==== 
 * signature: undefined FUN_004b1950(void)
 * body: 004b1950-004b196e
 */

void FUN_004b1950(void)

{
  if ((DAT_00657244 & 1) == 0) {
    DAT_00657244 = DAT_00657244 | 1;
    FUN_00475e70();
    return;
  }
  return;
}


