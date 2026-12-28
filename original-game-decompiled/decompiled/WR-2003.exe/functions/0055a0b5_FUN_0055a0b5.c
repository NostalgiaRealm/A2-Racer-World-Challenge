
/* ==== FUN_0055a0b5 @ 0055a0b5 ==== 
 * signature: undefined FUN_0055a0b5(void)
 * body: 0055a0b5-0055a104
 */

undefined4 FUN_0055a0b5(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_1c = param_1;
  local_24 = param_1;
  local_20 = param_2;
  local_18 = 0x42;
  uVar1 = FUN_0055d27f(&local_24,param_3,param_4);
  local_20 = local_20 + -1;
  if (local_20 < 0) {
    FUN_0055e5c3(0,&local_24);
  }
  else {
    *local_24 = 0;
  }
  return uVar1;
}


