
/* ==== FUN_005e8d10 @ 005e8d10 ==== 
 * signature: undefined FUN_005e8d10(void)
 * body: 005e8d10-005e8d51
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005e8d10(void)

{
  DAT_0064f64c = (DAT_0064f64c % 0x1f31d) * 0x41a7 + (DAT_0064f64c / 0x1f31d) * -0xb14;
  if (DAT_0064f64c < 1) {
    DAT_0064f64c = DAT_0064f64c + 0x7fffffff;
  }
  return (float10)DAT_0064f64c * (float10)_DAT_00659058 + (float10)_DAT_00659060;
}


