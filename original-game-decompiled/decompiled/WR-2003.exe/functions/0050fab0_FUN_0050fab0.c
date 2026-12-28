
/* ==== FUN_0050fab0 @ 0050fab0 ==== 
 * signature: undefined FUN_0050fab0(void)
 * body: 0050fab0-0050fb1f
 */

void __thiscall FUN_0050fab0(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  piVar1 = piVar4 + *(ushort *)(param_1 + 1);
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = *piVar4;
    if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0))
    {
      FUN_004f4230();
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


