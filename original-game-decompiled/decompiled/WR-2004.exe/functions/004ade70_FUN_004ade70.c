
/* ==== FUN_004ade70 @ 004ade70 ==== 
 * signature: undefined FUN_004ade70(void)
 * body: 004ade70-004adec6
 */

void __thiscall FUN_004ade70(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  iVar3 = 0;
  if (*(ushort *)(param_1 + 8) != 0) {
    piVar5 = *(int **)(param_1 + 4);
    while (*piVar5 != param_2) {
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 8) <= iVar3) {
        return;
      }
    }
    iVar2 = *(int *)(param_1 + 4);
    uVar1 = *(ushort *)(param_1 + 8);
    puVar6 = (undefined4 *)(iVar2 + iVar3 * 4);
    for (puVar4 = (undefined4 *)(iVar2 + 4 + iVar3 * 4);
        puVar4 != (undefined4 *)(iVar2 + (uint)uVar1 * 4); puVar4 = puVar4 + 1) {
      *puVar6 = *puVar4;
      puVar6 = puVar6 + 1;
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
  }
  return;
}


