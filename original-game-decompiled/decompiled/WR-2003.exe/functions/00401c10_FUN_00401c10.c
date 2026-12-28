
/* ==== FUN_00401c10 @ 00401c10 ==== 
 * signature: undefined FUN_00401c10(void)
 * body: 00401c10-00401c2e
 */

void FUN_00401c10(void)

{
  if ((DAT_00663265 & 4) == 0) {
    DAT_00663265 = DAT_00663265 | 4;
    FUN_004780a0();
    return;
  }
  return;
}


