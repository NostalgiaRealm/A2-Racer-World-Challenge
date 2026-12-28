
/* ==== FUN_00429c40 @ 00429c40 ==== 
 * signature: undefined FUN_00429c40(void)
 * body: 00429c40-00429d5f
 */

void FUN_00429c40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  
  iVar2 = *(ushort *)(param_2 + 0x16e) - 1;
  if (-1 < iVar2) {
    piVar6 = (int *)(*(int *)(param_2 + 0x170) + iVar2 * 4);
    do {
      if (*piVar6 == param_1) break;
      iVar2 = iVar2 + -1;
      piVar6 = piVar6 + -1;
    } while (-1 < iVar2);
  }
  uVar5 = *(ushort *)(param_2 + 0x16e) - 1;
  *(ushort *)(param_2 + 0x16e) = uVar5;
  if (iVar2 < (int)(uint)uVar5) {
    do {
      *(undefined4 *)(*(int *)(param_2 + 0x170) + iVar2 * 4) =
           *(undefined4 *)(*(int *)(param_2 + 0x170) + 4 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0x16e));
  }
  iVar2 = *(int *)(param_2 + 0x178);
  iVar7 = *(ushort *)(iVar2 + 0x1e) - 1;
  if (-1 < iVar7) {
    puVar3 = (undefined4 *)(*(int *)(iVar2 + 0x20) + iVar7 * 4);
    do {
      if (*(int *)*puVar3 == param_1) break;
      iVar7 = iVar7 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar7);
  }
  iVar1 = *(int *)(*(int *)(iVar2 + 0x20) + iVar7 * 4);
  iVar4 = *(ushort *)(iVar1 + 6) - 1;
  if (-1 < iVar4) {
    piVar6 = (int *)(*(int *)(iVar1 + 8) + iVar4 * 4);
    do {
      if (*piVar6 == param_2) break;
      iVar4 = iVar4 + -1;
      piVar6 = piVar6 + -1;
    } while (-1 < iVar4);
  }
  uVar5 = *(ushort *)(iVar1 + 6) - 1;
  *(ushort *)(iVar1 + 6) = uVar5;
  if (iVar4 < (int)(uint)uVar5) {
    do {
      *(undefined4 *)(*(int *)(iVar1 + 8) + iVar4 * 4) =
           *(undefined4 *)(*(int *)(iVar1 + 8) + 4 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar1 + 6));
  }
  if (*(short *)(iVar1 + 6) == 0) {
    iVar4 = *(int *)(iVar1 + 8);
    if (iVar4 != iVar1 + 0xc) {
      if (iVar4 != 0) {
        thunk_FUN_00479b20(iVar4);
      }
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined2 *)(iVar1 + 4) = 0;
    }
    *(undefined2 *)(iVar1 + 6) = 0;
    thunk_FUN_00479b20(iVar1);
    if (iVar7 < (int)(*(ushort *)(iVar2 + 0x1e) - 1)) {
      do {
        *(undefined4 *)(*(int *)(iVar2 + 0x20) + iVar7 * 4) =
             *(undefined4 *)(*(int *)(iVar2 + 0x20) + 4 + iVar7 * 4);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(*(ushort *)(iVar2 + 0x1e) - 1));
    }
    *(short *)(iVar2 + 0x1e) = *(short *)(iVar2 + 0x1e) + -1;
  }
  return;
}


