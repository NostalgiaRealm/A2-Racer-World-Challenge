
/* ==== FUN_0051a033 @ 0051a033 ==== 
 * signature: undefined FUN_0051a033(void)
 * body: 0051a033-0051a060
 */

void FUN_0051a033(void)

{
  if ((DAT_00657de0 & 0x20) == 0) {
    DAT_00657de0 = DAT_00657de0 | 0x20;
    FUN_00475e70();
  }
  return;
}


