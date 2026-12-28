
/* ==== FUN_00524a8f @ 00524a8f ==== 
 * signature: undefined FUN_00524a8f(void)
 * body: 00524a8f-00524b0c
 */

void __fastcall FUN_00524a8f(int param_1)

{
  undefined1 local_8 [4];
  
  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_00517cd1(0,1,0x40b);
    FUN_00475d20(&DAT_00657e95);
    FUN_00517b69(1,0,local_8);
    FUN_00475e70();
  }
  else if (*(int *)(param_1 + 0x7c) == 2) {
    FUN_00517cd1(0,1,0x3ed);
    FUN_00517cd1(1,1,0x3ee);
  }
  return;
}


