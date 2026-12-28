
/* ==== FUN_00407f20 @ 00407f20 ==== 
 * signature: undefined FUN_00407f20(void)
 * body: 00407f20-00407f3e
 */

void FUN_00407f20(void)

{
  if ((DAT_00663267 & 0x20) == 0) {
    DAT_00663267 = DAT_00663267 | 0x20;
    FUN_004780a0();
    return;
  }
  return;
}


