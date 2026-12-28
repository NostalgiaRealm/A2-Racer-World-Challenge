
/* ==== FUN_0055fc7f @ 0055fc7f ==== 
 * signature: undefined FUN_0055fc7f(void)
 * body: 0055fc7f-0055fcc3
 */

undefined4 FUN_0055fc7f(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (*DAT_0065824c == '\0') {
    uVar1 = 2;
  }
  else {
    if (*DAT_0065824c == 'A') {
      DAT_0065824c = DAT_0065824c + 1;
      uVar1 = FUN_005600c4("{flat}");
      FUN_00560022(uVar1);
      return param_1;
    }
    uVar1 = 1;
  }
  FUN_005601f8(uVar1);
  return param_1;
}


