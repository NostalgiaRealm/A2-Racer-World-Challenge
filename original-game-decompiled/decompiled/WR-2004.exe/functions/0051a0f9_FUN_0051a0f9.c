
/* ==== FUN_0051a0f9 @ 0051a0f9 ==== 
 * signature: undefined FUN_0051a0f9(void)
 * body: 0051a0f9-0051a128
 */

void FUN_0051a0f9(void)

{
  if ((DAT_00657de0 & 0x80) == 0) {
    DAT_00657de0 = DAT_00657de0 | 0x80;
    FUN_00475e70();
  }
  return;
}


