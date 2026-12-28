
/* ==== FUN_005640cc @ 005640cc ==== 
 * signature: undefined FUN_005640cc(void)
 * body: 005640cc-00564109
 */

undefined4 FUN_005640cc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  if (*DAT_0066688c == '@') {
    DAT_0066688c = DAT_0066688c + 1;
    uVar1 = FUN_00565b9e(param_2);
  }
  else {
    uVar1 = FUN_0056410a(local_c,param_2);
  }
  FUN_00565b52(uVar1);
  return param_1;
}


