
/* ==== FUN_00542870 @ 00542870 ==== 
 * signature: undefined FUN_00542870(void)
 * body: 00542870-0054288e
 */

void FUN_00542870(void)

{
  if ((DAT_00666508 & 1) == 0) {
    DAT_00666508 = DAT_00666508 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


