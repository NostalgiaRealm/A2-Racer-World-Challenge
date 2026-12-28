
/* ==== FUN_00516c50 @ 00516c50 ==== 
 * signature: undefined FUN_00516c50(void)
 * body: 00516c50-00516c6e
 */

void FUN_00516c50(void)

{
  if ((DAT_006662ec & 0x10) == 0) {
    DAT_006662ec = DAT_006662ec | 0x10;
    FUN_004780a0();
    return;
  }
  return;
}


