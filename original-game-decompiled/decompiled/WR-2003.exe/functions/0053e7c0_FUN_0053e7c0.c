
/* ==== FUN_0053e7c0 @ 0053e7c0 ==== 
 * signature: undefined FUN_0053e7c0(void)
 * body: 0053e7c0-0053e827
 */

int FUN_0053e7c0(int param_1)

{
  int iVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  int local_8;
  
  iVar1 = FUN_0053d450();
  param_1 = param_1 - iVar1;
  uVar2 = extraout_var;
  iVar1 = FUN_0053d450();
  if (param_1 < iVar1) {
    param_1 = FUN_0053d450();
  }
  local_8 = FUN_0053d450(param_1,uVar2);
  local_8 = local_8 + param_1;
  iVar1 = FUN_0053ecc0();
  if (iVar1 < local_8) {
    local_8 = FUN_0053ecc0();
  }
  return local_8;
}


