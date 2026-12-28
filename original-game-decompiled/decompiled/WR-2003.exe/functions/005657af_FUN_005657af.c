
/* ==== FUN_005657af @ 005657af ==== 
 * signature: undefined FUN_005657af(void)
 * body: 005657af-005657f3
 */

undefined4 FUN_005657af(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (*DAT_0066688c == '\0') {
    uVar1 = 2;
  }
  else {
    if (*DAT_0066688c == 'A') {
      DAT_0066688c = DAT_0066688c + 1;
      uVar1 = FUN_00565bf4("{flat}");
      FUN_00565b52(uVar1);
      return param_1;
    }
    uVar1 = 1;
  }
  FUN_00565d28(uVar1);
  return param_1;
}


