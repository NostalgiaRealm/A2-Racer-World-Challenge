
/* ==== FUN_005f4a00 @ 005f4a00 ==== 
 * signature: undefined FUN_005f4a00(void)
 * body: 005f4a00-005f4a67
 */

int FUN_005f4a00(void)

{
  int iVar1;
  
  iVar1 = DAT_0065dbec / 0x1f31d;
  DAT_0065dbec = (DAT_0065dbec % 0x1f31d) * 0x41a7 + (DAT_0065dbec / 0x1f31d) * -0xb14;
  if (DAT_0065dbec < 1) {
    DAT_0065dbec = DAT_0065dbec + 0x7fffffff;
  }
  return iVar1;
}


