
/* ==== FUN_00401d50 @ 00401d50 ==== 
 * signature: undefined FUN_00401d50(void)
 * body: 00401d50-00401d6e
 */

void FUN_00401d50(void)

{
  if ((DAT_00663265 & 0x80) == 0) {
    DAT_00663265 = DAT_00663265 | 0x80;
    FUN_004780a0();
    return;
  }
  return;
}


