
/* ==== FUN_0055e59c @ 0055e59c ==== 
 * signature: undefined FUN_0055e59c(void)
 * body: 0055e59c-0055e5d9
 */

undefined4 FUN_0055e59c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  if (*DAT_0065824c == '@') {
    DAT_0065824c = DAT_0065824c + 1;
    uVar1 = FUN_0056006e(param_2);
  }
  else {
    uVar1 = FUN_0055e5da(local_c,param_2);
  }
  FUN_00560022(uVar1);
  return param_1;
}


