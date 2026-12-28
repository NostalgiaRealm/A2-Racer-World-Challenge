
/* ==== FUN_0049bab0 @ 0049bab0 ==== 
 * signature: undefined FUN_0049bab0(void)
 * body: 0049bab0-0049bb02
 */

void FUN_0049bab0(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 == '\0') {
    piVar2 = (int *)param_2[1];
    iVar1 = *param_2;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
    }
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    if (param_2 == (int *)*param_1) {
      *param_1 = iVar1;
    }
    return;
  }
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


