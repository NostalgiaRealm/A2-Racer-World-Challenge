
/* ==== FUN_0042a300 @ 0042a300 ==== 
 * signature: undefined FUN_0042a300(void)
 * body: 0042a300-0042a365;0042a367-0042a47f
 */

void FUN_0042a300(int *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar3 = (**(code **)(*param_1 + 8))();
  iVar7 = *(ushort *)(iVar3 + 2) - 1;
  if (-1 < iVar7) {
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 4) + iVar7 * 4);
      iVar4 = *(ushort *)(iVar1 + 0x16e) - 1;
      if (-1 < iVar4) {
        puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x170) + iVar4 * 4);
        do {
          if ((int *)*puVar5 == param_1) break;
          iVar4 = iVar4 + -1;
          puVar5 = puVar5 + -1;
        } while (-1 < iVar4);
      }
      uVar8 = *(ushort *)(iVar1 + 0x16e) - 1;
      *(short *)(iVar1 + 0x16e) = (short)uVar8;
      if (iVar4 < (int)(uVar8 & 0xffff)) {
        do {
          *(undefined4 *)(*(int *)(iVar1 + 0x170) + iVar4 * 4) =
               *(undefined4 *)(*(int *)(iVar1 + 0x170) + 4 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x16e));
      }
      iVar4 = *(int *)(iVar1 + 0x178);
      iVar9 = *(ushort *)(iVar4 + 0x1e) - 1;
      if (-1 < iVar9) {
        puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x20) + iVar9 * 4);
        do {
          if (*(int **)*puVar5 == param_1) break;
          iVar9 = iVar9 + -1;
          puVar5 = puVar5 + -1;
        } while (-1 < iVar9);
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x20) + iVar9 * 4);
      iVar6 = FUN_00441200(iVar1);
      *(short *)(iVar4 + 6) = *(short *)(iVar4 + 6) + -1;
      if (iVar6 < (int)(uint)*(ushort *)(iVar4 + 6)) {
        do {
          *(undefined4 *)(*(int *)(iVar4 + 8) + iVar6 * 4) =
               *(undefined4 *)(*(int *)(iVar4 + 8) + 4 + iVar6 * 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar4 + 6));
      }
      if (*(short *)(iVar4 + 6) == 0) {
        if (iVar4 != 0) {
          FUN_0042a480(1);
        }
        FUN_0042b510(iVar9);
      }
      puVar2 = *(uint **)(iVar1 + 0x178);
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    if (puVar2 != (uint *)0x0) {
      uVar8 = *puVar2;
      *puVar2 = uVar8 & 0xfffffdff | 0x100;
      if (param_2 == 0) {
        if (0x7ffffff < (int)(uVar8 * 0x1000000)) {
          FUN_0042ad00(*(undefined4 *)(*(int *)puVar2[4] + 0xc));
          return;
        }
        uVar8 = (uint)*(ushort *)((int)puVar2 + 0xe);
        while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
          FUN_004379c0();
        }
      }
    }
  }
  return;
}


