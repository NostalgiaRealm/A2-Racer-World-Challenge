
/* ==== FUN_005dc2c9 @ 005dc2c9 ==== 
 * signature: undefined FUN_005dc2c9(void)
 * body: 005dc2c9-005dc2cf
 */

undefined4 __fastcall FUN_005dc2c9(undefined4 param_1)

{
  uint uVar1;
  int unaff_EDI;
  undefined1 in_CF;
  
  uVar1 = *(uint *)(unaff_EDI + 0x5e);
  *(uint *)(unaff_EDI + 0x5e) = (uint)(CONCAT14(in_CF,uVar1) >> 0x1b) | uVar1 << 6;
  return param_1;
}


