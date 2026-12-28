
/* ==== FUN_004f7a10 @ 004f7a10 ==== 
 * signature: undefined FUN_004f7a10(void)
 * body: 004f7a10-004f7ac8
 */

void __thiscall FUN_004f7a10(int *param_1,int *param_2)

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
      FUN_0049a1e0();
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    uVar6 = *(ushort *)(piVar3 + 1);
    if (uVar6 != 0) {
      piVar2 = (int *)((uint)uVar6 * 4);
      piVar4 = (int *)FUN_00479990(piVar2,&param_2);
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


