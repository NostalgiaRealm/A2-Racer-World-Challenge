
/* ==== FUN_00484ba0 @ 00484ba0 ==== 
 * signature: undefined FUN_00484ba0(void)
 * body: 00484ba0-00484c55
 */

void __thiscall FUN_00484ba0(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  iVar5 = 0;
  if (*(ushort *)(param_1 + 8) != 0) {
    piVar6 = *(int **)(param_1 + 4);
    while (*(int *)(*piVar6 + 0x68) != param_2) {
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 8) <= iVar5) {
        return;
      }
    }
    iVar3 = *(int *)(param_1 + 4);
    uVar2 = *(ushort *)(param_1 + 8);
    piVar6 = (int *)(iVar3 + iVar5 * 4);
    for (piVar7 = (int *)(iVar3 + 4 + iVar5 * 4); piVar7 != (int *)(iVar3 + (uint)uVar2 * 4);
        piVar7 = piVar7 + 1) {
      if (*piVar7 != 0) {
        piVar1 = (int *)(*piVar7 + 4);
        *piVar1 = *piVar1 + 1;
      }
      if (*piVar6 != 0) {
        piVar1 = (int *)(*piVar6 + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00401e00();
        }
      }
      *piVar6 = *piVar7;
      piVar6 = piVar6 + 1;
    }
    piVar7 = (int *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
    for (piVar6 = piVar7 + -1; piVar6 != piVar7; piVar6 = piVar6 + 1) {
      puVar4 = (undefined4 *)*piVar6;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar4[1] = 0xffffffff;
          (**(code **)*puVar4)(1);
        }
      }
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
  }
  return;
}


