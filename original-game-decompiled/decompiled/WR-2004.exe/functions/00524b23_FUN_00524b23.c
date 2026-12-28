
/* ==== FUN_00524b23 @ 00524b23 ==== 
 * signature: undefined FUN_00524b23(void)
 * body: 00524b23-00524be9
 */

undefined4 __fastcall FUN_00524b23(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      FUN_00534ae0(1);
      *(undefined4 *)(param_1 + 0x80) = 1;
      FUN_005195f1();
    }
    else if (*(int *)(param_1 + 0x7c) == 2) {
      FUN_00534ae0(2);
      *(undefined4 *)(param_1 + 0x80) = 2;
      FUN_005195f1();
    }
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    if (*(int *)(param_1 + 0x7c) == 2) {
      FUN_00534ae0(3);
      *(undefined4 *)(param_1 + 0x80) = 3;
      FUN_005195f1();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


