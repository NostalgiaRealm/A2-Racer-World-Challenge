
/* ==== FUN_004aef70 @ 004aef70 ==== 
 * signature: undefined FUN_004aef70(void)
 * body: 004aef70-004aefe6
 */

void __thiscall FUN_004aef70(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if ((param_2 != 0) &&
     (((piVar1 = (int *)param_1[1], piVar1 != (int *)0x0 || (*param_1 != 0)) &&
      (piVar2 = param_1, piVar4 = param_1, param_1 != (int *)0x0)))) {
    while (piVar3 = piVar2, *piVar3 != param_2) {
      piVar2 = (int *)piVar3[1];
      piVar4 = piVar3;
      if ((int *)piVar3[1] == (int *)0x0) {
        return;
      }
    }
    if (piVar3 != (int *)0x0) {
      if (piVar3 == param_1) {
        if (piVar1 != (int *)0x0) {
          param_1[1] = piVar1[1];
          *param_1 = *piVar1;
          FUN_0047bb80(piVar1,8);
          return;
        }
        *param_1 = 0;
        return;
      }
      piVar4[1] = piVar3[1];
      FUN_0047bb80(piVar3,8);
    }
  }
  return;
}


