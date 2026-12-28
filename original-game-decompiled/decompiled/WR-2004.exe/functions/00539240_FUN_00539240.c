
/* ==== FUN_00539240 @ 00539240 ==== 
 * signature: undefined FUN_00539240(void)
 * body: 00539240-005392b1
 */

void __thiscall FUN_00539240(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = param_2;
  iVar1 = FUN_00539820(&local_8);
  iVar2 = FUN_005390d0(iVar1);
  FUN_00539770(*param_1,*param_1 + iVar2 * 4);
  uVar3 = FUN_005390f0();
  FUN_005392c0(*param_1,uVar3);
  *param_1 = iVar1;
  FUN_00539110(local_8);
  return;
}


