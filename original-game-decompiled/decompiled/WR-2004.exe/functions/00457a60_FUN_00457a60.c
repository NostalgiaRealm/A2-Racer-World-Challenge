
/* ==== FUN_00457a60 @ 00457a60 ==== 
 * signature: undefined FUN_00457a60(void)
 * body: 00457a60-00457b0b
 */

int * FUN_00457a60(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)thunk_FUN_00479a60(param_2 * 0x44 + 4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar1 = param_2;
    piVar2 = piVar1 + 1;
    if (-1 < param_2 + -1) {
      piVar1 = piVar1 + 2;
      iVar3 = param_2;
      do {
        *piVar1 = 8;
        CRect::CRect((CRect *)(piVar1 + 1),0,0,0,0);
        *piVar1 = 0x44;
        piVar1 = piVar1 + 0x11;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if (param_2 != 0) {
    piVar1 = piVar2 + 6;
    do {
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + -6,4);
      FUN_00571910(param_1);
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1,4);
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + 1,4);
      (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + 2,4);
      piVar1 = piVar1 + 0x11;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return piVar2;
}


