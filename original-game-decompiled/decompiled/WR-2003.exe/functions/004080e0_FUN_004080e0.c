
/* ==== FUN_004080e0 @ 004080e0 ==== 
 * signature: undefined FUN_004080e0(void)
 * body: 004080e0-004080fe
 */

void FUN_004080e0(void)

{
  if ((DAT_00663273 & 0x10) == 0) {
    DAT_00663273 = DAT_00663273 | 0x10;
    FUN_004780a0();
    return;
  }
  return;
}


