
/* ==== FUN_005d05e0 @ 005d05e0 ==== 
 * signature: undefined FUN_005d05e0(void)
 * body: 005d05e0-005d0637
 */

int FUN_005d05e0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[1];
    piVar3 = param_1;
    while (piVar2 = piVar3 + 1, iVar1 != param_2) {
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = piVar3[2];
      piVar3 = piVar2;
    }
    if (*piVar2 != 0) {
      piVar3 = param_1 + *param_1 + 1;
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      if (iVar1 == 0) {
        *piVar3 = *param_1;
      }
      iVar1 = *piVar3;
      *piVar2 = param_1[iVar1];
      param_1[iVar1] = 0;
      return param_2;
    }
  }
  return 0;
}


