
/* ==== FUN_0057f6f0 @ 0057f6f0 ==== 
 * signature: undefined FUN_0057f6f0(void)
 * body: 0057f6f0-0057f77d
 */

undefined4 __thiscall FUN_0057f6f0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_0059c5d0(param_1);
  if (cVar2 != '\0') {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2);
    }
    for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_0050fda0(iVar1);
      if (param_2 != (int *)0x0) {
        FUN_004019a0();
        (**(code **)(*param_2 + 0x14))(param_2);
      }
    }
    (**(code **)(**(int **)(param_1 + 0xec) + 0x14))(param_2);
    if (*(int **)(param_1 + 0xf0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x14))(param_2);
    }
    return 1;
  }
  return 0;
}


