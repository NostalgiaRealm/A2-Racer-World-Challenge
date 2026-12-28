
/* ==== FUN_00401d10 @ 00401d10 ==== 
 * signature: undefined FUN_00401d10(void)
 * body: 00401d10-00401d2e
 */

void FUN_00401d10(void)

{
  if ((DAT_00663265 & 0x40) == 0) {
    DAT_00663265 = DAT_00663265 | 0x40;
    FUN_004780a0();
    return;
  }
  return;
}


