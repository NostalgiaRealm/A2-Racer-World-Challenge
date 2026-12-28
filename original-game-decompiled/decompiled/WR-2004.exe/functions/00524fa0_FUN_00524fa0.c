
/* ==== FUN_00524fa0 @ 00524fa0 ==== 
 * signature: undefined FUN_00524fa0(void)
 * body: 00524fa0-00524fe3
 */

undefined4 __fastcall FUN_00524fa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    if (*(char *)(param_1 + 0x7c) != '\0') {
      FUN_005195f1();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


