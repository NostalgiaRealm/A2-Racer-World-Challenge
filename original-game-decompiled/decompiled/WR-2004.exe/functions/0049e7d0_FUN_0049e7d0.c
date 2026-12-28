
/* ==== FUN_0049e7d0 @ 0049e7d0 ==== 
 * signature: undefined FUN_0049e7d0(void)
 * body: 0049e7d0-0049e822
 */

void __thiscall FUN_0049e7d0(int param_1,int *param_2,char param_3)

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
    if (param_2 == *(int **)(param_1 + 0x24)) {
      *(int *)(param_1 + 0x24) = iVar1;
    }
    return;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  param_2[1] = 0;
  if (iVar1 == 0) {
    *param_2 = 0;
    *(int **)(param_1 + 0x24) = param_2;
    return;
  }
  *param_2 = iVar1;
  *(int **)(*(int *)(param_1 + 0x24) + 4) = param_2;
  *(int **)(param_1 + 0x24) = param_2;
  return;
}


