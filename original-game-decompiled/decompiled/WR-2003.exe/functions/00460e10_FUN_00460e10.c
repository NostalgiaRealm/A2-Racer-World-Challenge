
/* ==== FUN_00460e10 @ 00460e10 ==== 
 * signature: undefined FUN_00460e10(void)
 * body: 00460e10-00460e2e
 */

void FUN_00460e10(void)

{
  if ((DAT_006643f0 & 1) == 0) {
    DAT_006643f0 = DAT_006643f0 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


