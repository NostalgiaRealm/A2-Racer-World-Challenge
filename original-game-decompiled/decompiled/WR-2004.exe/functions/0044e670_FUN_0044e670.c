
/* ==== FUN_0044e670 @ 0044e670 ==== 
 * signature: undefined FUN_0044e670(void)
 * body: 0044e670-0044e6e0
 */

int * FUN_0044e670(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)thunk_FUN_00479a60(param_2 * 0x14 + 4);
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
        *piVar1 = 0x14;
        piVar1 = piVar1 + 5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  for (; param_2 != 0; param_2 = param_2 + -1) {
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar3,4);
    FUN_00571890(param_1);
    piVar3 = piVar3 + 5;
  }
  return piVar4;
}


