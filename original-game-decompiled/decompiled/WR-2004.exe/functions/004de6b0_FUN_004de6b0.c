
/* ==== FUN_004de6b0 @ 004de6b0 ==== 
 * signature: undefined FUN_004de6b0(void)
 * body: 004de6b0-004de70b
 */

void __thiscall FUN_004de6b0(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  piVar2 = piVar3 + *(ushort *)(param_1 + 1);
  for (; piVar3 != piVar2; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      piVar1 = (int *)(*piVar3 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
  }
  if (param_2 != '\0') {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
  }
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


