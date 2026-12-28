
/* ==== FUN_00504640 @ 00504640 ==== 
 * signature: undefined FUN_00504640(void)
 * body: 00504640-0050465e
 */

void FUN_00504640(void)

{
  if ((DAT_00665c88 & 1) == 0) {
    DAT_00665c88 = DAT_00665c88 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


