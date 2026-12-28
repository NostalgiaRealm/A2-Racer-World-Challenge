
/* ==== FUN_00504b10 @ 00504b10 ==== 
 * signature: undefined FUN_00504b10(void)
 * body: 00504b10-00504b2e
 */

void FUN_00504b10(void)

{
  if ((DAT_00665c89 & 1) == 0) {
    DAT_00665c89 = DAT_00665c89 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


