
/* ==== FUN_005f4970 @ 005f4970 ==== 
 * signature: undefined FUN_005f4970(void)
 * body: 005f4970-005f49c1
 */

void FUN_005f4970(void)

{
  DAT_0065dbec = (DAT_0065dbec % 0x1f31d) * 0x41a7 + (DAT_0065dbec / 0x1f31d) * -0xb14;
  if (DAT_0065dbec < 1) {
    DAT_0065dbec = DAT_0065dbec + 0x7fffffff;
  }
  return;
}


