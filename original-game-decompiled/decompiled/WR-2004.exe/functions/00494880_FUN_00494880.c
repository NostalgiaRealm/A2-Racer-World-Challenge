
/* ==== FUN_00494880 @ 00494880 ==== 
 * signature: undefined FUN_00494880(void)
 * body: 00494880-00494968
 */

void __thiscall FUN_00494880(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar10 = 0;
  if (*(ushort *)(param_1 + 0x1c) != 0) {
    piVar4 = *(int **)(param_1 + 0x18);
    while (*piVar4 != param_2) {
      iVar10 = iVar10 + 1;
      piVar4 = piVar4 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 0x1c) <= iVar10) {
        return;
      }
    }
    uVar2 = *(undefined4 *)((*(int **)(param_1 + 0x18))[iVar10] + 0x10);
    uVar5 = (uint)*(ushort *)(param_1 + 0x6c);
    if ((uint)*(ushort *)(param_1 + 0x6e) < uVar5 + 1) {
      uVar8 = uVar5;
      if (uVar5 < 2) {
        uVar8 = 1;
      }
      param_2 = uVar5 + uVar8;
      if ((uint)DAT_00631b00 < uVar5 + uVar8) {
        param_2 = (uint)DAT_00631b00;
      }
      uVar6 = FUN_0048be90(&param_2);
      FUN_004796b0(*(int *)(param_1 + 0x68),
                   *(int *)(param_1 + 0x68) + (uint)*(ushort *)(param_1 + 0x6c) * 4,uVar6);
      FUN_00479a20(*(undefined4 *)(param_1 + 0x68),(uint)*(ushort *)(param_1 + 0x6e) << 2);
      *(undefined4 *)(param_1 + 0x68) = uVar6;
      *(undefined2 *)(param_1 + 0x6e) = (undefined2)param_2;
    }
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x68) + (uint)*(ushort *)(param_1 + 0x6c) * 4);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uVar2;
    }
    *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + 1;
    iVar3 = *(int *)(param_1 + 0x18);
    uVar1 = *(ushort *)(param_1 + 0x1c);
    puVar9 = (undefined4 *)(iVar3 + iVar10 * 4);
    for (puVar7 = (undefined4 *)(iVar3 + 4 + iVar10 * 4);
        puVar7 != (undefined4 *)(iVar3 + (uint)uVar1 * 4); puVar7 = puVar7 + 1) {
      *puVar9 = *puVar7;
      puVar9 = puVar9 + 1;
    }
    *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + -1;
  }
  return;
}


