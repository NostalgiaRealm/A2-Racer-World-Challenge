
/* ==== FUN_004e2350 @ 004e2350 ==== 
 * signature: undefined FUN_004e2350(void)
 * body: 004e2350-004e237a
 */

void __thiscall FUN_004e2350(int *param_1,int *param_2)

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
  *(char *)(param_1 + 2) = (char)param_2[2];
  return;
}


