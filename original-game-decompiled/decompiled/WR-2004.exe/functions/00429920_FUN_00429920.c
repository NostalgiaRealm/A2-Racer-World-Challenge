
/* ==== FUN_00429920 @ 00429920 ==== 
 * signature: undefined FUN_00429920(void)
 * body: 00429920-00429a86
 */

void FUN_00429920(int *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar3 = (**(code **)(*param_1 + 8))();
  iVar8 = *(ushort *)(iVar3 + 2) - 1;
  if (-1 < iVar8) {
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 4) + iVar8 * 4);
      iVar4 = *(ushort *)(iVar1 + 0x16e) - 1;
      if (-1 < iVar4) {
        puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x170) + iVar4 * 4);
        do {
          if ((int *)*puVar5 == param_1) break;
          iVar4 = iVar4 + -1;
          puVar5 = puVar5 + -1;
        } while (-1 < iVar4);
      }
      uVar7 = *(ushort *)(iVar1 + 0x16e) - 1;
      *(ushort *)(iVar1 + 0x16e) = uVar7;
      if (iVar4 < (int)(uint)uVar7) {
        do {
          *(undefined4 *)(*(int *)(iVar1 + 0x170) + iVar4 * 4) =
               *(undefined4 *)(*(int *)(iVar1 + 0x170) + 4 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 0x16e));
      }
      iVar4 = *(int *)(iVar1 + 0x178);
      iVar10 = *(ushort *)(iVar4 + 0x1e) - 1;
      if (-1 < iVar10) {
        puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x20) + iVar10 * 4);
        do {
          if (*(int **)*puVar5 == param_1) break;
          iVar10 = iVar10 + -1;
          puVar5 = puVar5 + -1;
        } while (-1 < iVar10);
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 0x20) + iVar10 * 4);
      iVar6 = FUN_0042aa50(iVar1);
      *(short *)(iVar4 + 6) = *(short *)(iVar4 + 6) + -1;
      if (iVar6 < (int)(uint)*(ushort *)(iVar4 + 6)) {
        do {
          *(undefined4 *)(*(int *)(iVar4 + 8) + iVar6 * 4) =
               *(undefined4 *)(*(int *)(iVar4 + 8) + 4 + iVar6 * 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar4 + 6));
      }
      if (*(short *)(iVar4 + 6) == 0) {
        FUN_00429a90(1);
        FUN_0042aa20(iVar10);
      }
      puVar2 = *(uint **)(iVar1 + 0x178);
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
    if ((puVar2 != (uint *)0x0) && (*puVar2 = *puVar2 & 0xfffffdff | 0x100, param_2 == 0)) {
      if ('\a' < (char)*puVar2) {
        FUN_0042a2b0(*(undefined4 *)(*(int *)puVar2[4] + 0xc));
        return;
      }
      uVar9 = (uint)*(ushort *)((int)puVar2 + 0xe);
      while (uVar9 = uVar9 - 1, -1 < (int)uVar9) {
        FUN_00436980();
      }
    }
  }
  return;
}


