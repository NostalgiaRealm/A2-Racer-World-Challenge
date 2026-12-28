
/* ==== FUN_0051ad4e @ 0051ad4e ==== 
 * signature: undefined FUN_0051ad4e(void)
 * body: 0051ad4e-0051adb4
 */

undefined4 __thiscall FUN_0051ad4e(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    iVar2 = FUN_00534600(param_1);
    if (iVar2 <= local_8) {
      return 0;
    }
    uVar3 = param_2;
    FUN_005345d0(local_8);
    FUN_00534070(uVar3);
    cVar1 = FUN_00476000(uVar3);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  uVar3 = FUN_005345d0(local_8);
  return uVar3;
}


