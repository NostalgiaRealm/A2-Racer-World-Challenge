
/* ==== FUN_004b7160 @ 004b7160 ==== 
 * signature: undefined FUN_004b7160(void)
 * body: 004b7160-004b7204
 */

void __thiscall FUN_004b7160(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint local_8;
  int *local_4;
  
  piVar4 = (int *)FUN_0047baf0(param_2 * 4,&local_8);
  if ((piVar4 != (int *)0x0) && (local_8 != param_2 * 4)) {
    param_2 = local_8 >> 2;
  }
  piVar5 = (int *)*param_1;
  piVar2 = piVar5 + *(ushort *)(param_1 + 1);
  local_4 = piVar4;
  for (; piVar5 != piVar2; piVar5 = piVar5 + 1) {
    if (piVar4 != (int *)0x0) {
      iVar3 = *piVar5;
      *piVar4 = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
    if (*piVar5 != 0) {
      piVar1 = (int *)(*piVar5 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
    piVar4 = piVar4 + 1;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *param_1 = (int)local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


