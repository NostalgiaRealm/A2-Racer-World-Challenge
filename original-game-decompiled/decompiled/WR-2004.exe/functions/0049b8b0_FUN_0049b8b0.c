
/* ==== FUN_0049b8b0 @ 0049b8b0 ==== 
 * signature: undefined FUN_0049b8b0(void)
 * body: 0049b8b0-0049b8d3
 */

void __thiscall FUN_0049b8b0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_2[1] = 0;
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_1 = (int)param_2;
    return;
  }
  *param_2 = iVar1;
  *(int **)(*param_1 + 4) = param_2;
  *param_1 = (int)param_2;
  return;
}


