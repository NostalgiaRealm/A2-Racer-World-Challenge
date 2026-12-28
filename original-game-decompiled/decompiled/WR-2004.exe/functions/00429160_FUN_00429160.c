
/* ==== FUN_00429160 @ 00429160 ==== 
 * signature: undefined FUN_00429160(void)
 * body: 00429160-0042927a
 */

void __fastcall FUN_00429160(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  
  uVar7 = (uint)*(ushort *)(param_1 + 0xe);
  do {
    uVar7 = uVar7 - 1;
    if ((int)uVar7 < 0) {
      FUN_0042a190();
      return;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + uVar7 * 4);
    uVar3 = (uint)*(ushort *)(iVar1 + 0x16e);
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x170) + uVar3 * 4);
      iVar4 = *(ushort *)(param_1 + 0x1e) - 1;
      if (-1 < iVar4) {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar4 * 4);
        do {
          if (*(int *)*puVar6 == iVar2) goto LAB_00429209;
          iVar4 = iVar4 + -1;
          puVar6 = puVar6 + -1;
        } while (-1 < iVar4);
      }
      piVar5 = (int *)thunk_FUN_00479a60(0x14);
      piVar8 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        *(undefined2 *)((int)piVar5 + 6) = 0;
        piVar5[2] = (int)(piVar5 + 3);
        *(undefined2 *)(piVar5 + 1) = 2;
        piVar8 = piVar5;
      }
      *piVar8 = iVar2;
      if (*(ushort *)(param_1 + 0x1c) <= *(ushort *)(param_1 + 0x1e)) {
        FUN_00428ee0();
      }
      *(int **)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x1e) * 4) = piVar8;
      *(short *)(param_1 + 0x1e) = *(short *)(param_1 + 0x1e) + 1;
LAB_00429209:
      iVar4 = *(ushort *)(param_1 + 0x1e) - 1;
      if (-1 < iVar4) {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x20) + iVar4 * 4);
        do {
          if (*(int *)*puVar6 == iVar2) break;
          iVar4 = iVar4 + -1;
          puVar6 = puVar6 + -1;
        } while (-1 < iVar4);
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + iVar4 * 4);
      if (*(ushort *)(iVar2 + 4) <= *(ushort *)(iVar2 + 6)) {
        FUN_00428ee0();
      }
      *(int *)(*(int *)(iVar2 + 8) + (uint)*(ushort *)(iVar2 + 6) * 4) = iVar1;
      *(short *)(iVar2 + 6) = *(short *)(iVar2 + 6) + 1;
    }
  } while( true );
}


