
/* ==== FUN_0047dca0 @ 0047dca0 ==== 
 * signature: undefined FUN_0047dca0(void)
 * body: 0047dca0-0047dcd3
 */

void FUN_0047dca0(void)

{
  DAT_00664a10 = _malloc(0x10);
  if (DAT_00664a10 != (void *)0x0) {
    FUN_0047eeb0();
  }
  DAT_0063ff74 = DAT_0063ff74 + 1;
  (&DAT_00664a14)[DAT_0063ff74] = DAT_00664a10;
  return;
}


