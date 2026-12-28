
/* ==== FUN_0040c7e0 @ 0040c7e0 ==== 
 * signature: undefined FUN_0040c7e0(void)
 * body: 0040c7e0-0040c841
 */

undefined4 __thiscall FUN_0040c7e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = &local_4;
  iVar2 = param_1 + 0x10;
  iVar1 = param_2;
  local_4 = param_1;
  FUN_00480530(&local_4,param_2,iVar2);
  FUN_004804f0(piVar3,iVar1,iVar2);
  FUN_00475e60(&local_4);
  FUN_00475e70();
  iVar1 = FUN_00564320(param_2 + 6,0);
  if (iVar1 == 0) {
    FUN_00475e70();
    return 1;
  }
  FUN_00475e70();
  return 0;
}


