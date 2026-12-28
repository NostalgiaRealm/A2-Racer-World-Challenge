
/* ==== FUN_00408160 @ 00408160 ==== 
 * signature: undefined FUN_00408160(void)
 * body: 00408160-0040817e
 */

void FUN_00408160(void)

{
  if ((DAT_00663273 & 0x40) == 0) {
    DAT_00663273 = DAT_00663273 | 0x40;
    FUN_004780a0();
    return;
  }
  return;
}


