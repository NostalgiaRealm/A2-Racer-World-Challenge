
/* ==== FUN_0047bcd0 @ 0047bcd0 ==== 
 * signature: undefined FUN_0047bcd0(void)
 * body: 0047bcd0-0047bd03
 */

void FUN_0047bcd0(void)

{
  DAT_006564e0 = _malloc(0x10);
  if (DAT_006564e0 != (void *)0x0) {
    FUN_0047cec0();
  }
  DAT_00631c90 = DAT_00631c90 + 1;
  (&DAT_006564e8)[DAT_00631c90] = DAT_006564e0;
  return;
}


