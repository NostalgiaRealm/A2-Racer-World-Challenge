
/* ==== FUN_0041b600 @ 0041b600 ==== 
 * signature: undefined FUN_0041b600(void)
 * body: 0041b600-0041b62a;0041b62c-0041b666
 */

void __thiscall FUN_0041b600(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  piVar1 = piVar2 + *(ushort *)(param_1 + 1);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_00401e50();
    }
  }
  if (param_2 == '\0') {
    *(undefined2 *)(param_1 + 1) = 0;
    return;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


