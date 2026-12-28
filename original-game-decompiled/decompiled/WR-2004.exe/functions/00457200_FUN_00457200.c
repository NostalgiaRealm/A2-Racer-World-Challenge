
/* ==== FUN_00457200 @ 00457200 ==== 
 * signature: undefined FUN_00457200(void)
 * body: 00457200-0045729a
 */

int * FUN_00457200(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)thunk_FUN_00479a60(param_2 * 0x50 + 4);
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
        *piVar1 = 0x50;
        piVar1 = piVar1 + 0x14;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  if (param_2 != 0) {
    piVar1 = piVar3 + 5;
    do {
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + -5,4);
      FUN_00571890(param_1);
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1,4);
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + 1,4);
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + 2,4);
      piVar1 = piVar1 + 0x14;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return piVar3;
}


