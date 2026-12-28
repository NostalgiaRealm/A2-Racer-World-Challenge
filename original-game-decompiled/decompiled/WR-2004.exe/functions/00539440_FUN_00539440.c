
/* ==== FUN_00539440 @ 00539440 ==== 
 * signature: undefined FUN_00539440(void)
 * body: 00539440-005394b1
 */

void __thiscall FUN_00539440(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = param_2;
  iVar1 = FUN_005398e0(&local_8);
  iVar2 = FUN_005390d0(iVar1);
  FUN_00539930(*param_1,iVar2 * 0xc + *param_1);
  uVar3 = FUN_005390f0();
  FUN_005393b0(*param_1,uVar3);
  *param_1 = iVar1;
  FUN_00539110(local_8);
  return;
}


