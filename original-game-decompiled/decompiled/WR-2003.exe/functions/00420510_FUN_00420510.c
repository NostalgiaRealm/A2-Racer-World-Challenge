
/* ==== FUN_00420510 @ 00420510 ==== 
 * signature: undefined FUN_00420510(void)
 * body: 00420510-0042055a
 */

void FUN_00420510(int *param_1,int *param_2)

{
  int iVar1;
  
  for (; iVar1 = *param_1, iVar1 != 0; param_1 = (int *)((int)param_1 + iVar1)) {
    FUN_00420510(param_1 + 7,param_2);
  }
  iVar1 = param_1[1];
  if (*param_2 <= param_2[1]) {
    FUN_00423fc0();
  }
  *(int *)(param_2[2] + param_2[1] * 4) = iVar1 + (int)param_1;
  param_2[1] = param_2[1] + 1;
  return;
}


