
/* ==== FUN_005622a1 @ 005622a1 ==== 
 * signature: undefined FUN_005622a1(void)
 * body: 005622a1-005622d8
 */

undefined4 FUN_005622a1(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  if (*DAT_0066688c == '?') {
    DAT_0066688c = DAT_0066688c + 1;
    uVar1 = FUN_00562392(local_c);
  }
  else {
    uVar1 = FUN_005622d9(local_c);
  }
  FUN_00565b52(uVar1);
  return param_1;
}


