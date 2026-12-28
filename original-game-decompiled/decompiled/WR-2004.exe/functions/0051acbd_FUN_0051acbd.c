
/* ==== FUN_0051acbd @ 0051acbd ==== 
 * signature: undefined FUN_0051acbd(void)
 * body: 0051acbd-0051ad1b
 */

undefined4 __fastcall FUN_0051acbd(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    iVar2 = FUN_00534600(param_1);
    if (iVar2 <= local_8) {
      return 0;
    }
    piVar3 = (int *)FUN_005345d0(local_8);
    cVar1 = FUN_005345b0();
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  (**(code **)(*piVar3 + 4))();
  return 1;
}


