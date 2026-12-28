
/* ==== FUN_005e8cb0 @ 005e8cb0 ==== 
 * signature: undefined FUN_005e8cb0(void)
 * body: 005e8cb0-005e8cdb
 */

void FUN_005e8cb0(void)

{
  DAT_0064f64c = (DAT_0064f64c % 0x1f31d) * 0x41a7 + (DAT_0064f64c / 0x1f31d) * -0xb14;
  if (DAT_0064f64c < 1) {
    DAT_0064f64c = DAT_0064f64c + 0x7fffffff;
  }
  return;
}


