
/* ==== FUN_0041fe80 @ 0041fe80 ==== 
 * signature: undefined FUN_0041fe80(void)
 * body: 0041fe80-0041fecf
 */

void FUN_0041fe80(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; iVar1 = *param_1, iVar1 != 0; param_1 = (int *)((int)param_1 + iVar1)) {
    FUN_0041fe80(param_1 + 7,param_2);
  }
  iVar1 = param_1[1];
  if (*param_2 <= param_2[1]) {
    FUN_00423800();
  }
  *(int *)(param_2[2] + param_2[1] * 4) = iVar1 + (int)param_1;
  param_2[1] = param_2[1] + 1;
  return;
}


