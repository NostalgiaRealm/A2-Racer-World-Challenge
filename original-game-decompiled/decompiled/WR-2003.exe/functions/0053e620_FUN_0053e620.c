
/* ==== FUN_0053e620 @ 0053e620 ==== 
 * signature: undefined FUN_0053e620(void)
 * body: 0053e620-0053e691
 */

void __thiscall FUN_0053e620(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = param_2;
  iVar1 = FUN_0053ed80(&local_8);
  iVar2 = FUN_0053d450(iVar1);
  FUN_0053edd0(*param_1,*param_1 + iVar2 * 4);
  uVar3 = FUN_0053eca0();
  FUN_0053e830(*param_1,uVar3);
  *param_1 = iVar1;
  FUN_0053ec60(local_8);
  return;
}


