
/* ==== FUN_004fc4d0 @ 004fc4d0 ==== 
 * signature: undefined FUN_004fc4d0(void)
 * body: 004fc4d0-004fc58f
 */

void __thiscall FUN_004fc4d0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;
  
  piVar3 = param_2;
  if (param_2 != param_1) {
    iVar7 = *param_1;
    iVar1 = iVar7 + (uint)*(ushort *)(param_1 + 1) * 4;
    for (; iVar7 != iVar1; iVar7 = iVar7 + 4) {
      FUN_004af240();
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    uVar6 = *(ushort *)(piVar3 + 1);
    if (uVar6 != 0) {
      piVar2 = (int *)((uint)uVar6 * 4);
      piVar4 = (int *)FUN_0047baf0(piVar2,&param_2);
      if ((piVar4 != (int *)0x0) && (param_2 != piVar2)) {
        uVar6 = (ushort)((uint)param_2 >> 2);
      }
      *(ushort *)((int)param_1 + 6) = uVar6;
      *param_1 = (int)piVar4;
      piVar5 = (int *)*piVar3;
      piVar2 = piVar5 + *(ushort *)(piVar3 + 1);
      for (; piVar5 != piVar2; piVar5 = piVar5 + 1) {
        if (piVar4 != (int *)0x0) {
          iVar1 = *piVar5;
          *piVar4 = iVar1;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
        }
        piVar4 = piVar4 + 1;
      }
      *(short *)(param_1 + 1) = (short)piVar3[1];
    }
  }
  return;
}


