
/* ==== FUN_0044e160 @ 0044e160 ==== 
 * signature: undefined FUN_0044e160(void)
 * body: 0044e160-0044e1d5
 */

int * FUN_0044e160(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)thunk_FUN_00479a60(param_2 * 0xc + 4);
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
    piVar4 = piVar3;
  }
  else {
    *piVar1 = param_2;
    piVar3 = piVar1 + 1;
    piVar4 = piVar3;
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
  for (; param_2 != 0; param_2 = param_2 + -1) {
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar3,4);
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar3 + 2,4);
    piVar3 = piVar3 + 3;
  }
  return piVar4;
}


