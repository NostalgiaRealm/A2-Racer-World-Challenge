
/* ==== FUN_0056bef0 @ 0056bef0 ==== 
 * signature: undefined FUN_0056bef0(void)
 * body: 0056bef0-0056bf81
 */

int * __thiscall FUN_0056bef0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if ((-1 < param_3) && (param_3 < 0xd)) {
    piVar2 = (int *)(param_1 + 0xbc);
    while (piVar2 != (int *)0x0) {
      piVar3 = (int *)*piVar2;
      if (piVar3 != (int *)0x0) {
        piVar3[1] = piVar3[1] + 1;
        iVar4 = (**(code **)(*piVar3 + 0x2c))();
        if (iVar4 == param_3) {
          if (piVar3 != (int *)0x0) {
            piVar3[1] = piVar3[1] + 1;
          }
          FUN_0048d820(piVar3);
          *param_2 = (int)piVar3;
          if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4, iVar4 == 0)) {
            (**(code **)*piVar3)(1);
          }
          return param_2;
        }
      }
      piVar2 = (int *)piVar2[1];
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*piVar3)(1);
        }
      }
    }
  }
  *param_2 = 0;
  return param_2;
}


