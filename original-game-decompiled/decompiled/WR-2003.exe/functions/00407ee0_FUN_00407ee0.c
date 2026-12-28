
/* ==== FUN_00407ee0 @ 00407ee0 ==== 
 * signature: undefined FUN_00407ee0(void)
 * body: 00407ee0-00407efe
 */

void FUN_00407ee0(void)

{
  if ((DAT_00663267 & 0x10) == 0) {
    DAT_00663267 = DAT_00663267 | 0x10;
    FUN_004780a0();
    return;
  }
  return;
}


