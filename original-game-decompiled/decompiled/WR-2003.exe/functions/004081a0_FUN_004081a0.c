
/* ==== FUN_004081a0 @ 004081a0 ==== 
 * signature: undefined FUN_004081a0(void)
 * body: 004081a0-004081be
 */

void FUN_004081a0(void)

{
  if ((DAT_00663273 & 0x80) == 0) {
    DAT_00663273 = DAT_00663273 | 0x80;
    FUN_004780a0();
    return;
  }
  return;
}


