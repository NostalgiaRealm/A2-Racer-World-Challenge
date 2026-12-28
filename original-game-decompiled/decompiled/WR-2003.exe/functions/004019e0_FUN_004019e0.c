
/* ==== FUN_004019e0 @ 004019e0 ==== 
 * signature: undefined FUN_004019e0(void)
 * body: 004019e0-004019fe
 */

void FUN_004019e0(void)

{
  if ((DAT_00663264 & 1) == 0) {
    DAT_00663264 = DAT_00663264 | 1;
    FUN_004780a0();
    return;
  }
  return;
}


