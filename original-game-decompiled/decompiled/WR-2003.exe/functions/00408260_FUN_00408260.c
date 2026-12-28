
/* ==== FUN_00408260 @ 00408260 ==== 
 * signature: undefined FUN_00408260(void)
 * body: 00408260-0040827e
 */

void FUN_00408260(void)

{
  if ((DAT_00663268 & 4) == 0) {
    DAT_00663268 = DAT_00663268 | 4;
    FUN_004780a0();
    return;
  }
  return;
}


