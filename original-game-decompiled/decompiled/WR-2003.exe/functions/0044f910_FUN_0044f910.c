
/* ==== FUN_0044f910 @ 0044f910 ==== 
 * signature: undefined FUN_0044f910(void)
 * body: 0044f910-0044f985
 */

int * FUN_0044f910(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_00423d90(param_2 * 0xc + 4);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar1 = param_2;
    piVar3 = piVar1 + 1;
    if (-1 < param_2 + -1) {
      piVar1 = piVar1 + 2;
      iVar2 = param_2;
      do {
        *piVar1 = 0xc;
        piVar1 = piVar1 + 3;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  piVar1 = piVar3;
  if (param_2 == 0) {
    return piVar3;
  }
  do {
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1,4);
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + 2,4);
    param_2 = param_2 + -1;
    piVar1 = piVar1 + 3;
  } while (param_2 != 0);
  return piVar3;
}


