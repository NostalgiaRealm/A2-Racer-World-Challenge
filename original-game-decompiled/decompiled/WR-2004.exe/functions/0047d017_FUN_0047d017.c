
/* ==== FUN_0047d017 @ 0047d017 ==== 
 * signature: undefined FUN_0047d017(void)
 * body: 0047d017-0047d01f
 */

undefined4 * FUN_0047d017(void)

{
  undefined4 *extraout_ECX;
  
  FUN_00554a0a(0xffffffff);
  FUN_0047e3d0();
  extraout_ECX[1] = 0x400;
  *(undefined1 *)(extraout_ECX + 2) = 0;
  *extraout_ECX = &PTR_FUN_0060b9a4;
  return extraout_ECX;
}


