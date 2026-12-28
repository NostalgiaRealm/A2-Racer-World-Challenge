
/* ==== FUN_0051f726 @ 0051f726 ==== 
 * signature: undefined FUN_0051f726(void)
 * body: 0051f726-0051f783
 */

int __thiscall FUN_0051f726(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    iVar2 = FUN_0053d660(param_1);
    if (iVar2 <= local_8) {
      return -1;
    }
    uVar3 = param_2;
    FUN_004e1e10(local_8);
    cVar1 = FUN_00478230(uVar3);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


