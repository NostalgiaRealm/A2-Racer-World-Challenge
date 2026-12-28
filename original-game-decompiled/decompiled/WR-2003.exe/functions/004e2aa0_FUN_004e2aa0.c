
/* ==== FUN_004e2aa0 @ 004e2aa0 ==== 
 * signature: undefined FUN_004e2aa0(void)
 * body: 004e2aa0-004e2b11
 */

void __thiscall FUN_004e2aa0(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  piVar2 = piVar3 + (uint)*(ushort *)(param_1 + 1) * 3;
  for (; piVar3 != piVar2; piVar3 = piVar3 + 3) {
    if (*piVar3 != 0) {
      piVar1 = (int *)(*piVar3 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
  }
  if (param_2 == '\0') {
    *(undefined2 *)(param_1 + 1) = 0;
    return;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


