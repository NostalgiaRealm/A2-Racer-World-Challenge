
/* ==== FUN_004ddd70 @ 004ddd70 ==== 
 * signature: undefined FUN_004ddd70(void)
 * body: 004ddd70-004ddd8d
 */

void __thiscall FUN_004ddd70(int *param_1,int *param_2)

{
  int iVar1;
  
  *(char *)param_1 = (char)*param_2;
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  param_1[1] = param_2[1];
  return;
}


