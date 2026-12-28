
/* ==== FUN_0044a120 @ 0044a120 ==== 
 * signature: undefined FUN_0044a120(void)
 * body: 0044a120-0044a1aa
 */

void FUN_0044a120(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_1;
  if (param_3 != 0) {
    piVar2 = (int *)(param_2 + 0x18);
    param_1 = param_3;
    do {
      (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(piVar2 + 6,4);
      param_3 = 3;
      piVar3 = piVar2;
      do {
        (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(piVar3,4);
        if (*piVar3 != 0) {
          (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(piVar3 + 3,4);
          (**(code **)(&DAT_00655818 + piVar3[3] * 4))(iVar1,piVar3[7],*piVar3);
        }
        piVar3 = piVar3 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      piVar2 = piVar2 + 0x13;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


