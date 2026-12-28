
/* ==== FUN_0051773a @ 0051773a ==== 
 * signature: undefined FUN_0051773a(void)
 * body: 0051773a-005177ec
 */

undefined4 __thiscall FUN_0051773a(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar1 = FUN_004a6880(1,param_1);
      FUN_00538910(uVar1);
      uVar1 = FUN_00536840();
      FUN_00517146(uVar1);
      uVar1 = FUN_00538910();
      return uVar1;
    }
    if (param_2 != 2) {
      return 0;
    }
  }
  iVar2 = param_2;
  FUN_00538910(param_2);
  FUN_00534d10(param_2);
  uVar1 = FUN_004a6880(iVar2,param_1);
  FUN_00538910(uVar1);
  uVar1 = FUN_00533980();
  FUN_00517146(uVar1);
  uVar1 = FUN_00538910();
  return uVar1;
}


