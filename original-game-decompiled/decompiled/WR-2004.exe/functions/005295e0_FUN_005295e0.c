
/* ==== FUN_005295e0 @ 005295e0 ==== 
 * signature: undefined FUN_005295e0(void)
 * body: 005295e0-00529634
 */

void __fastcall FUN_005295e0(int param_1)

{
  char cVar1;
  
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xa0) = 0;
  cVar1 = FUN_00529cb2();
  if (cVar1 == '\0') {
    FUN_0052a2ea();
  }
  else {
    FUN_0052a30f();
  }
  return;
}


