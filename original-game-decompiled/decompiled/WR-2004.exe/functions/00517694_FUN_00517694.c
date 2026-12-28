
/* ==== FUN_00517694 @ 00517694 ==== 
 * signature: undefined FUN_00517694(void)
 * body: 00517694-00517739
 */

undefined4 __thiscall FUN_00517694(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_00538910(param_3,1,param_1);
      uVar1 = FUN_00536840();
      FUN_00517103(uVar1);
      uVar1 = FUN_00538910();
      return uVar1;
    }
    if (param_2 != 2) {
      return 0;
    }
  }
  FUN_00538910(param_2,param_2,param_1);
  FUN_00534d10(param_2);
  FUN_00538910(param_3);
  uVar1 = FUN_00533980();
  FUN_00517103(uVar1);
  uVar1 = FUN_00538910();
  return uVar1;
}


