
/* ==== FUN_0043a622 @ 0043a622 ==== 
 * signature: int __register FUN_0043a622(void)
 * body: 0043a622-0043a623
 */

int FUN_0043a622(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000004;
  int iStack_8;
  
  sVar1 = *(short *)(*(int *)(in_stack_00000004 + -8) + 6);
  FUN_0042aafc(*(int **)(*(int *)(in_stack_00000004 + -4) + 4));
  iVar2 = (**(code **)PTR_DAT_00449a84)();
  iVar3 = (int)sVar1;
  if (iVar2 != 0) {
    iVar3 = iStack_8;
  }
  return iVar3;
}


