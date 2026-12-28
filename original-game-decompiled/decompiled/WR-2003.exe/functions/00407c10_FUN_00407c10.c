
/* ==== FUN_00407c10 @ 00407c10 ==== 
 * signature: undefined FUN_00407c10(void)
 * body: 00407c10-00407c2e
 */

void FUN_00407c10(void)

{
  if ((DAT_00663266 & 1) == 0) {
    DAT_00663266 = DAT_00663266 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


