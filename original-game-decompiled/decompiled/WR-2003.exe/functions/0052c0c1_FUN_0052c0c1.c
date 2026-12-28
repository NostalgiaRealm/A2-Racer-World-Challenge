
/* ==== FUN_0052c0c1 @ 0052c0c1 ==== 
 * signature: undefined FUN_0052c0c1(void)
 * body: 0052c0c1-0052c118
 */

undefined4 __fastcall FUN_0052c0c1(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004e1fc0();
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    FUN_0051ccd4(0);
    if (param_1[0x1f] == 1) {
      (**(code **)(*param_1 + 0x34))();
    }
    else {
      FUN_0051e284();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


