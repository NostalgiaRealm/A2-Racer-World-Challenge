
/* ==== FUN_00458a60 @ 00458a60 ==== 
 * signature: undefined FUN_00458a60(void)
 * body: 00458a60-00458afa
 */

int * FUN_00458a60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_00423d90(param_2 * 0x50 + 4);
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
  if (param_2 == 0) {
    return piVar3;
  }
  piVar1 = piVar3 + 5;
  do {
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + -5,4);
    FUN_00592170(param_1);
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1,4);
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + 1,4);
    (**(code **)(**(int **)(param_1 + 0x48) + 8))(piVar1 + 2,4);
    piVar1 = piVar1 + 0x14;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return piVar3;
}


