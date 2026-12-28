
/* ==== FUN_00542a00 @ 00542a00 ==== 
 * signature: undefined FUN_00542a00(void)
 * body: 00542a00-00542a1e
 */

void FUN_00542a00(void)

{
  if ((DAT_00666508 & 0x20) == 0) {
    DAT_00666508 = DAT_00666508 | 0x20;
    FUN_004780a0();
    return;
  }
  return;
}


