
/* ==== FUN_00407fa0 @ 00407fa0 ==== 
 * signature: undefined FUN_00407fa0(void)
 * body: 00407fa0-00407fbe
 */

void FUN_00407fa0(void)

{
  if ((DAT_00663267 & 0x80) == 0) {
    DAT_00663267 = DAT_00663267 | 0x80;
    FUN_004780a0();
    return;
  }
  return;
}


