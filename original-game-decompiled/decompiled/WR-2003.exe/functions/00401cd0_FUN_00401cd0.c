
/* ==== FUN_00401cd0 @ 00401cd0 ==== 
 * signature: undefined FUN_00401cd0(void)
 * body: 00401cd0-00401cee
 */

void FUN_00401cd0(void)

{
  if ((DAT_00663265 & 0x20) == 0) {
    DAT_00663265 = DAT_00663265 | 0x20;
    FUN_004780a0();
    return;
  }
  return;
}


