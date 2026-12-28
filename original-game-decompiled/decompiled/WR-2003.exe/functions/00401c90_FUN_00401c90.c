
/* ==== FUN_00401c90 @ 00401c90 ==== 
 * signature: undefined FUN_00401c90(void)
 * body: 00401c90-00401cae
 */

void FUN_00401c90(void)

{
  if ((DAT_00663265 & 0x10) == 0) {
    DAT_00663265 = DAT_00663265 | 0x10;
    FUN_004780a0();
    return;
  }
  return;
}


