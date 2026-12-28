
/* ==== FUN_0048dcd0 @ 0048dcd0 ==== 
 * signature: undefined FUN_0048dcd0(void)
 * body: 0048dcd0-0048dcf1
 */

int __thiscall FUN_0048dcd0(int param_1,int param_2)

{
  int iVar1;
  
  FUN_00478090(param_2);
  iVar1 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param_1;
}


