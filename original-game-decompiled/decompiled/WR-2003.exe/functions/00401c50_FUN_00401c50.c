
/* ==== FUN_00401c50 @ 00401c50 ==== 
 * signature: undefined FUN_00401c50(void)
 * body: 00401c50-00401c6e
 */

void FUN_00401c50(void)

{
  if ((DAT_00663265 & 8) == 0) {
    DAT_00663265 = DAT_00663265 | 8;
    FUN_004780a0();
    return;
  }
  return;
}


