
/* ==== FUN_005210fd @ 005210fd ==== 
 * signature: undefined FUN_005210fd(void)
 * body: 005210fd-00521178
 */

void __fastcall FUN_005210fd(int param_1)

{
  int iVar1;
  undefined4 local_10;
  
  FUN_005173c1();
  FUN_005175dd();
  iVar1 = thunk_FUN_00479a60(0xf8);
  if (iVar1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_0052ad78(param_1);
  }
  FUN_00538d20(local_10);
  FUN_00538910();
  FUN_005195ac();
  *(undefined1 *)(param_1 + 0xf4) = 1;
  return;
}


