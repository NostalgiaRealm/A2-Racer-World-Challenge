
/* ==== FUN_0047f00f @ 0047f00f ==== 
 * signature: undefined FUN_0047f00f(void)
 * body: 0047f00f-0047f01f
 */

undefined4 * FUN_0047f00f(void)

{
  undefined4 *extraout_ECX;
  
  FUN_0055a55a(0xffffffff);
  FUN_004803c0();
  extraout_ECX[1] = 0x400;
  *(undefined1 *)(extraout_ECX + 2) = 0;
  *extraout_ECX = &PTR_FUN_0061797c;
  return extraout_ECX;
}


