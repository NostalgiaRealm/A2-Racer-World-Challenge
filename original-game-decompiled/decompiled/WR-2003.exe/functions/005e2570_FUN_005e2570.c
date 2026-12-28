
/* ==== FUN_005e2570 @ 005e2570 ==== 
 * signature: undefined FUN_005e2570(void)
 * body: 005e2570-005e25b7
 */

uint FUN_005e2570(int param_1)

{
  uint uVar1;
  
  for (uVar1 = param_1 * 2 + 2U | 1; ((int)uVar1 % 3 == 0 || ((int)uVar1 % 5 == 0));
      uVar1 = uVar1 + 2) {
  }
  DAT_00667e50 = FUN_005dc4a0(uVar1);
  FUN_005dcf00(DAT_00667e50,0,uVar1);
  return uVar1;
}


