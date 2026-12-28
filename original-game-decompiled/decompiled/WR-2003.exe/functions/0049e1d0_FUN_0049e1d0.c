
/* ==== FUN_0049e1d0 @ 0049e1d0 ==== 
 * signature: undefined FUN_0049e1d0(void)
 * body: 0049e1d0-0049e22d
 */

void FUN_0049e1d0(int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 == '\0') {
    piVar1 = (int *)param_2[1];
    iVar2 = *param_2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar2;
    }
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar1;
    }
    if (param_2 == (int *)*param_1) {
      *param_1 = iVar2;
    }
    return;
  }
  if (*param_1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    *param_1 = (int)param_2;
    return;
  }
  *param_2 = *param_1;
  param_2[1] = 0;
  *(int **)(*param_1 + 4) = param_2;
  *param_1 = (int)param_2;
  return;
}


