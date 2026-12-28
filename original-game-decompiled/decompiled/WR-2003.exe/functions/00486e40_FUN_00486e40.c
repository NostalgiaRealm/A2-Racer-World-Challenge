
/* ==== FUN_00486e40 @ 00486e40 ==== 
 * signature: undefined FUN_00486e40(void)
 * body: 00486e40-00486e5e
 */

void FUN_00486e40(void)

{
  if ((DAT_00664c18 & 1) == 0) {
    DAT_00664c18 = DAT_00664c18 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


