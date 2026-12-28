
/* ==== FUN_0053e86a @ 0053e86a ==== 
 * signature: undefined FUN_0053e86a(void)
 * body: 0053e86a-0053e86f
 */

void __thiscall FUN_0053e86a(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  undefined4 uStack_8;
  
  *(int *)(unaff_EBX + -0x3ca2f73c) = *(int *)(unaff_EBX + -0x3ca2f73c) + 1;
  uStack_8 = param_2;
  iVar1 = FUN_0053ed80(&uStack_8);
  iVar2 = FUN_0053d450(iVar1);
  FUN_0053ee30(*param_1,*param_1 + iVar2 * 4);
  uVar3 = FUN_0053ec80();
  FUN_0053e830(*param_1,uVar3);
  *param_1 = iVar1;
  FUN_0053ec60(uStack_8);
  return;
}


