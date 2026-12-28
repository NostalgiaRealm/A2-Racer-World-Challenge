
/* ==== FUN_0051f9d3 @ 0051f9d3 ==== 
 * signature: undefined FUN_0051f9d3(void)
 * body: 0051f9d3-0051fa39
 */

undefined4 __thiscall FUN_0051f9d3(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    iVar2 = FUN_005393b0(param_1);
    if (iVar2 <= local_8) {
      return 0;
    }
    uVar3 = param_2;
    FUN_00539380(local_8);
    FUN_00538da0(uVar3);
    cVar1 = FUN_00478230(uVar3);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  uVar3 = FUN_00539380(local_8);
  return uVar3;
}


