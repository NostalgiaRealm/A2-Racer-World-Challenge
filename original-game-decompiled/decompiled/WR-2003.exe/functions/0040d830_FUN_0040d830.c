
/* ==== FUN_0040d830 @ 0040d830 ==== 
 * signature: undefined FUN_0040d830(void)
 * body: 0040d830-0040d84e
 */

void FUN_0040d830(void)

{
  if ((DAT_00663270 & 1) == 0) {
    DAT_00663270 = DAT_00663270 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


