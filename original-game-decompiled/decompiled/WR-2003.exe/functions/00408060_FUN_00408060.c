
/* ==== FUN_00408060 @ 00408060 ==== 
 * signature: undefined FUN_00408060(void)
 * body: 00408060-0040807e
 */

void FUN_00408060(void)

{
  if ((DAT_00663273 & 4) == 0) {
    DAT_00663273 = DAT_00663273 | 4;
    FUN_004780a0();
    return;
  }
  return;
}


