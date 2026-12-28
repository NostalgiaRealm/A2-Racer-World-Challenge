
/* ==== FUN_005392e0 @ 005392e0 ==== 
 * signature: undefined FUN_005392e0(void)
 * body: 005392e0-00539351
 */

void __thiscall FUN_005392e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = param_2;
  iVar1 = FUN_00539820(&local_8);
  iVar2 = FUN_005390d0(iVar1);
  FUN_00539870(*param_1,*param_1 + iVar2 * 4);
  uVar3 = FUN_005390f0();
  FUN_005392c0(*param_1,uVar3);
  *param_1 = iVar1;
  FUN_00539110(local_8);
  return;
}


