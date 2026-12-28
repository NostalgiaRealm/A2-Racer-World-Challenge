
/* ==== FUN_005d0770 @ 005d0770 ==== 
 * signature: undefined FUN_005d0770(void)
 * body: 005d0770-005d07cb
 */

int FUN_005d0770(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[1];
    piVar3 = param_1;
    while (piVar4 = piVar3 + 1, iVar1 != param_2) {
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = piVar3[2];
      piVar3 = piVar4;
    }
    piVar3 = piVar4;
    if (*piVar4 != 0) {
      do {
        iVar1 = piVar3[1];
        *piVar4 = iVar1;
        piVar4 = piVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar1 != 0);
      iVar1 = *param_1;
      iVar2 = param_1[iVar1 + 1];
      param_1[iVar1 + 1] = iVar2 + -1;
      if (iVar2 == 0) {
        param_1[iVar1 + 1] = *param_1;
        return param_2;
      }
      return param_2;
    }
  }
  return 0;
}


