
/* ==== FUN_004080a0 @ 004080a0 ==== 
 * signature: undefined FUN_004080a0(void)
 * body: 004080a0-004080be
 */

void FUN_004080a0(void)

{
  if ((DAT_00663273 & 8) == 0) {
    DAT_00663273 = DAT_00663273 | 8;
    FUN_004780a0();
    return;
  }
  return;
}


