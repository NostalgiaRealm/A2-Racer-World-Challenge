
/* ==== FUN_0051c327 @ 0051c327 ==== 
 * signature: undefined FUN_0051c327(void)
 * body: 0051c327-0051c3cc
 */

undefined4 __thiscall FUN_0051c327(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_0053d5f0(param_3,1,param_1);
      uVar1 = FUN_0053d210();
      FUN_0051bd96(uVar1);
      uVar1 = FUN_0053d5f0();
      return uVar1;
    }
    if (param_2 != 2) {
      return 0;
    }
  }
  FUN_0053d5f0(param_2,param_2,param_1);
  FUN_00538620(param_2);
  FUN_0053d5f0(param_3);
  uVar1 = FUN_005385c0();
  FUN_0051bd96(uVar1);
  uVar1 = FUN_0053d5f0();
  return uVar1;
}


