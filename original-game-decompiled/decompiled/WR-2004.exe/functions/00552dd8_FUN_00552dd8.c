
/* ==== FUN_00552dd8 @ 00552dd8 ==== 
 * signature: undefined FUN_00552dd8(void)
 * body: 00552dd8-00552df1
 */

int FUN_00552dd8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (int)param_1 - *(int *)(*(int *)(*param_1 + -4) + 4);
  iVar1 = *(int *)(*(int *)(*param_1 + -4) + 8);
  if (iVar1 != 0) {
    iVar2 = iVar2 + *(int *)((int)param_1 - iVar1);
  }
  return iVar2;
}


