
/* ==== FUN_004a0af0 @ 004a0af0 ==== 
 * signature: undefined FUN_004a0af0(void)
 * body: 004a0af0-004a0b4d
 */

void __thiscall FUN_004a0af0(int param_1,int *param_2,char param_3)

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
    if (param_2 == *(int **)(param_1 + 0x24)) {
      *(int *)(param_1 + 0x24) = iVar2;
    }
    return;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    *(int **)(param_1 + 0x24) = param_2;
    return;
  }
  *param_2 = *(int *)(param_1 + 0x24);
  param_2[1] = 0;
  *(int **)(*(int *)(param_1 + 0x24) + 4) = param_2;
  *(int **)(param_1 + 0x24) = param_2;
  return;
}


