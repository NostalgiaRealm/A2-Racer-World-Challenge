
/* ==== FUN_004af460 @ 004af460 ==== 
 * signature: undefined FUN_004af460(void)
 * body: 004af460-004af509
 */

void __thiscall FUN_004af460(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint local_8;
  int *local_4;
  
  piVar5 = (int *)FUN_0047baf0(param_2 * 4,&local_8);
  if ((piVar5 != (int *)0x0) && (local_8 != param_2 * 4)) {
    param_2 = local_8 >> 2;
  }
  piVar6 = (int *)*param_1;
  piVar2 = piVar6 + *(ushort *)(param_1 + 1);
  local_4 = piVar5;
  for (; piVar6 != piVar2; piVar6 = piVar6 + 1) {
    if (piVar5 != (int *)0x0) {
      iVar3 = *piVar6;
      *piVar5 = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
    puVar4 = (undefined4 *)*piVar6;
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
    piVar5 = piVar5 + 1;
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *param_1 = (int)local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


