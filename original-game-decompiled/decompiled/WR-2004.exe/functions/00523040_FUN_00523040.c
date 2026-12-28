
/* ==== FUN_00523040 @ 00523040 ==== 
 * signature: undefined FUN_00523040(void)
 * body: 00523040-00523097
 */

undefined4 __fastcall FUN_00523040(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    if (param_1[0x1f] == 1) {
      (**(code **)(*param_1 + 0x34))();
    }
    else {
      FUN_005195f1();
    }
    FUN_00518041(0);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


