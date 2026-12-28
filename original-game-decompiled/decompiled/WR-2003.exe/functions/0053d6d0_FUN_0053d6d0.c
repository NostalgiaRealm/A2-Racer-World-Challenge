
/* ==== FUN_0053d6d0 @ 0053d6d0 ==== 
 * signature: undefined FUN_0053d6d0(void)
 * body: 0053d6d0-0053d6d6;0053d6d8-0053d743
 */

int FUN_0053d6d0(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int local_14;
  int local_c;
  
  if (param_3 == -1) {
    local_14 = FUN_0053d660();
    local_14 = local_14 + -1;
  }
  else {
    local_14 = param_3;
  }
  local_c = param_2;
  while( true ) {
    if (local_14 < local_c) {
      return -1;
    }
    uVar2 = param_1;
    FUN_0053d6b0(local_c);
    cVar1 = FUN_00478230(uVar2);
    if (cVar1 != '\0') break;
    local_c = local_c + 1;
  }
  return local_c;
}


