
/* ==== FUN_005393d0 @ 005393d0 ==== 
 * signature: undefined FUN_005393d0(void)
 * body: 005393d0-00539437
 */

int FUN_005393d0(int param_1)

{
  int iVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  int local_8;
  
  iVar1 = FUN_005390d0();
  param_1 = param_1 - iVar1;
  uVar2 = extraout_var;
  iVar1 = FUN_005390d0();
  if (param_1 < iVar1) {
    param_1 = FUN_005390d0();
  }
  local_8 = FUN_005390d0(param_1,uVar2);
  local_8 = local_8 + param_1;
  iVar1 = FUN_00539700();
  if (iVar1 < local_8) {
    local_8 = FUN_00539700();
  }
  return local_8;
}


