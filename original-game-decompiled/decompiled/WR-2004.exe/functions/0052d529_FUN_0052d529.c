
/* ==== FUN_0052d529 @ 0052d529 ==== 
 * signature: undefined FUN_0052d529(void)
 * body: 0052d529-0052d59d
 */

undefined4 __fastcall FUN_0052d529(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_00518041(0);
    FUN_005195f1();
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    *(undefined4 *)(param_1 + 0x7c) = 2;
    FUN_0051805f(0);
    FUN_005195f1();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


