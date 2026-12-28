
/* ==== FUN_0055957d @ 0055957d ==== 
 * signature: undefined FUN_0055957d(void)
 * body: 0055957d-005595cd
 */

undefined4 FUN_0055957d(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_18 = 0x42;
  local_20 = 0x7fffffff;
  uVar1 = FUN_0055d27f(&local_24,param_2,param_3);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_0055e5c3(0,&local_24);
  }
  else {
    *local_24 = 0;
  }
  return uVar1;
}


