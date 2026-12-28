
/* ==== FUN_004ac860 @ 004ac860 ==== 
 * signature: undefined FUN_004ac860(void)
 * body: 004ac860-004ac8d4
 */

void __thiscall FUN_004ac860(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_2 != 0) &&
     ((piVar1 = (int *)param_1[1], piVar2 = param_1, piVar4 = param_1, piVar1 != (int *)0x0 ||
      (*param_1 != 0)))) {
    while (piVar3 = piVar2, *piVar3 != param_2) {
      piVar2 = (int *)piVar3[1];
      piVar4 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == param_1) {
      if (piVar1 == (int *)0x0) {
        *param_1 = 0;
        return;
      }
      param_1[1] = piVar1[1];
      *param_1 = *piVar1;
      FUN_00479a20(piVar1,8);
      return;
    }
    piVar4[1] = piVar3[1];
    FUN_00479a20(piVar3,8);
  }
  return;
}


