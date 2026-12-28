
/* ==== FUN_004bf2d0 @ 004bf2d0 ==== 
 * signature: undefined FUN_004bf2d0(void)
 * body: 004bf2d0-004bf2f4
 */

void __thiscall FUN_004bf2d0(int *param_1,int *param_2)

{
  int iVar1;
  
  *(char *)param_1 = (char)*param_2;
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


