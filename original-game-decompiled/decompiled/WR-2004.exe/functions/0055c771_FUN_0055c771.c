
/* ==== FUN_0055c771 @ 0055c771 ==== 
 * signature: undefined FUN_0055c771(void)
 * body: 0055c771-0055c7a8
 */

undefined4 FUN_0055c771(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  if (*DAT_0065824c == '?') {
    DAT_0065824c = DAT_0065824c + 1;
    uVar1 = FUN_0055c862(local_c);
  }
  else {
    uVar1 = FUN_0055c7a9(local_c);
  }
  FUN_00560022(uVar1);
  return param_1;
}


