
/* ==== FUN_004c3d30 @ 004c3d30 ==== 
 * signature: undefined FUN_004c3d30(void)
 * body: 004c3d30-004c3d49
 */

void __thiscall FUN_004c3d30(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param_1[1] = param_2[1];
  return;
}


