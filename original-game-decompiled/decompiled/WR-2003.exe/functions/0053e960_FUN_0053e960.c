
/* ==== FUN_0053e960 @ 0053e960 ==== 
 * signature: undefined FUN_0053e960(void)
 * body: 0053e960-0053e9d3
 */

void __thiscall FUN_0053e960(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = param_2;
  iVar1 = FUN_0053eea0(&local_8);
  iVar2 = FUN_0053d450(iVar1);
  FUN_0053eef0(*param_1,*param_1 + iVar2 * 0xc);
  uVar3 = FUN_0053ec80();
  FUN_0053e940(*param_1,uVar3);
  *param_1 = iVar1;
  FUN_0053ec60(local_8);
  return;
}


