
/* ==== FUN_0040c990 @ 0040c990 ==== 
 * signature: undefined FUN_0040c990(void)
 * body: 0040c990-0040c9f1
 */

undefined4 __thiscall FUN_0040c990(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = &local_4;
  iVar2 = param_1 + 0x10;
  iVar1 = param_2;
  local_4 = param_1;
  FUN_004825b0(&local_4,param_2,iVar2);
  FUN_00482570(piVar3,iVar1,iVar2);
  FUN_00478090(&local_4);
  FUN_004780a0();
  iVar1 = FUN_00569cb0(param_2 + 6,0);
  if (iVar1 == 0) {
    FUN_004780a0();
    return 1;
  }
  FUN_004780a0();
  return 0;
}


