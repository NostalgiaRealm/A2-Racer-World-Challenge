
/* ==== FUN_00407f60 @ 00407f60 ==== 
 * signature: undefined FUN_00407f60(void)
 * body: 00407f60-00407f7e
 */

void FUN_00407f60(void)

{
  if ((DAT_00663267 & 0x40) == 0) {
    DAT_00663267 = DAT_00663267 | 0x40;
    FUN_004780a0();
    return;
  }
  return;
}


