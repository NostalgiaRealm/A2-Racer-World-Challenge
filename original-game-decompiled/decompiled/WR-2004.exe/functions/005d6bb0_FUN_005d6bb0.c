
/* ==== FUN_005d6bb0 @ 005d6bb0 ==== 
 * signature: undefined FUN_005d6bb0(void)
 * body: 005d6bb0-005d6bfb
 */

uint FUN_005d6bb0(int param_1)

{
  uint uVar1;
  
  for (uVar1 = param_1 * 2 + 2U | 1; ((int)uVar1 % 3 == 0 || ((int)uVar1 % 5 == 0));
      uVar1 = uVar1 + 2) {
  }
  DAT_00659798 = FUN_005d0b40(uVar1);
  FUN_005d15b0(DAT_00659798,0,uVar1);
  return uVar1;
}


