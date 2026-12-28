
/* ==== FUN_00527444 @ 00527444 ==== 
 * signature: undefined FUN_00527444(void)
 * body: 00527444-0052749b
 */

undefined4 __fastcall FUN_00527444(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    FUN_00518041(0);
    if (param_1[0x1f] == 1) {
      (**(code **)(*param_1 + 0x34))();
    }
    else {
      FUN_005195f1();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


