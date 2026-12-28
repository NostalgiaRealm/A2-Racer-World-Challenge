
/* ==== FUN_00408220 @ 00408220 ==== 
 * signature: undefined FUN_00408220(void)
 * body: 00408220-0040823e
 */

void FUN_00408220(void)

{
  if ((DAT_00663268 & 2) == 0) {
    DAT_00663268 = DAT_00663268 | 2;
    FUN_004780a0();
    return;
  }
  return;
}


