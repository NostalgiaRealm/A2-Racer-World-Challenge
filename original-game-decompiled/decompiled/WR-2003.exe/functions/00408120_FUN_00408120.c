
/* ==== FUN_00408120 @ 00408120 ==== 
 * signature: undefined FUN_00408120(void)
 * body: 00408120-0040813e
 */

void FUN_00408120(void)

{
  if ((DAT_00663273 & 0x20) == 0) {
    DAT_00663273 = DAT_00663273 | 0x20;
    FUN_004780a0();
    return;
  }
  return;
}


