
/* ==== FUN_0048d9f0 @ 0048d9f0 ==== 
 * signature: undefined FUN_0048d9f0(void)
 * body: 0048d9f0-0048da8e
 */

void __thiscall FUN_0048d9f0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_3 != 0) {
    iVar3 = *param_1;
    uVar2 = *(ushort *)(param_1 + 1);
    piVar6 = (int *)(iVar3 + param_2 * 4);
    for (piVar5 = (int *)(iVar3 + (param_2 + param_3) * 4);
        piVar5 != (int *)(iVar3 + (uint)uVar2 * 4); piVar5 = piVar5 + 1) {
      if (*piVar5 != 0) {
        piVar1 = (int *)(*piVar5 + 4);
        *piVar1 = *piVar1 + 1;
      }
      if (*piVar6 != 0) {
        piVar1 = (int *)(*piVar6 + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_004f4230();
        }
      }
      *piVar6 = *piVar5;
      piVar6 = piVar6 + 1;
    }
    iVar3 = *param_1;
    uVar2 = *(ushort *)(param_1 + 1);
    for (piVar6 = (int *)(iVar3 + ((uint)uVar2 - param_3) * 4);
        piVar6 != (int *)(iVar3 + (uint)uVar2 * 4); piVar6 = piVar6 + 1) {
      puVar4 = (undefined4 *)*piVar6;
      if (puVar4 != (undefined4 *)0x0) {
        piVar5 = puVar4 + 1;
        *piVar5 = *piVar5 + -1;
        if ((*piVar5 == 0) && (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
          (**(code **)*puVar4)(1);
        }
      }
    }
    *(short *)(param_1 + 1) = (short)param_1[1] - (short)param_3;
  }
  return;
}


