
/* ==== FUN_00516b10 @ 00516b10 ==== 
 * signature: undefined FUN_00516b10(void)
 * body: 00516b10-00516b2e
 */

void FUN_00516b10(void)

{
  if ((DAT_006662ec & 1) == 0) {
    DAT_006662ec = DAT_006662ec | 1;
    FUN_004780a0();
    return;
  }
  return;
}


