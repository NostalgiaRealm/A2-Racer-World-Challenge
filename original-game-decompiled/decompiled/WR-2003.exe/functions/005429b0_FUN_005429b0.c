
/* ==== FUN_005429b0 @ 005429b0 ==== 
 * signature: undefined FUN_005429b0(void)
 * body: 005429b0-005429ce
 */

void FUN_005429b0(void)

{
  if ((DAT_00666508 & 0x10) == 0) {
    DAT_00666508 = DAT_00666508 | 0x10;
    FUN_004780a0();
    return;
  }
  return;
}


