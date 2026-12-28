
/* ==== FUN_0051c3cd @ 0051c3cd ==== 
 * signature: undefined FUN_0051c3cd(void)
 * body: 0051c3cd-0051c47f
 */

undefined4 __thiscall FUN_0051c3cd(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar1 = FUN_004a8f30(1,param_1);
      FUN_0053d5f0(uVar1);
      uVar1 = FUN_0053d210();
      FUN_0051bdd9(uVar1);
      uVar1 = FUN_0053d5f0();
      return uVar1;
    }
    if (param_2 != 2) {
      return 0;
    }
  }
  iVar2 = param_2;
  FUN_0053d5f0(param_2);
  FUN_00538620(param_2);
  uVar1 = FUN_004a8f30(iVar2,param_1);
  FUN_0053d5f0(uVar1);
  uVar1 = FUN_005385c0();
  FUN_0051bdd9(uVar1);
  uVar1 = FUN_0053d5f0();
  return uVar1;
}


