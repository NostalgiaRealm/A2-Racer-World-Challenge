
/* ==== FUN_005191b0 @ 005191b0 ==== 
 * signature: undefined FUN_005191b0(void)
 * body: 005191b0-00519258
 */

void __thiscall FUN_005191b0(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  int *local_4;
  
  piVar3 = (int *)FUN_0047baf0(param_2 * 4,&local_8);
  if ((piVar3 != (int *)0x0) && (local_8 != param_2 * 4)) {
    param_2 = local_8 >> 2;
  }
  piVar5 = (int *)*param_1;
  piVar1 = piVar5 + *(ushort *)(param_1 + 1);
  local_4 = piVar3;
  for (; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar5;
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
    iVar2 = *piVar5;
    if ((iVar2 != 0) && (iVar4 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar4, iVar4 == 0))
    {
      FUN_004f4230();
    }
    piVar3 = piVar3 + 1;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *param_1 = (int)local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


