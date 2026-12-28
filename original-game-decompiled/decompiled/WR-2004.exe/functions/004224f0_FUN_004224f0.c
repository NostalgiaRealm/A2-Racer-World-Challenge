
/* ==== FUN_004224f0 @ 004224f0 ==== 
 * signature: undefined FUN_004224f0(void)
 * body: 004224f0-004225d6
 */

void __fastcall FUN_004224f0(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if (*(int **)(param_1 + 0x170) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x170) + 4))(1);
  }
  *(undefined4 *)(param_1 + 0x170) = 0;
  iVar3 = *(int *)(param_1 + 0x158);
  if (iVar3 != 0) {
    iVar4 = *(ushort *)(iVar3 + 0x1a) - 1;
    if (-1 < iVar4) {
      piVar5 = (int *)(*(int *)(iVar3 + 0x1c) + iVar4 * 4);
      do {
        if (*piVar5 == param_1 + 0x144) break;
        iVar4 = iVar4 + -1;
        piVar5 = piVar5 + -1;
      } while (-1 < iVar4);
    }
    uVar1 = *(ushort *)(iVar3 + 0x1a) - 1;
    *(ushort *)(iVar3 + 0x1a) = uVar1;
    if (iVar4 < (int)(uint)uVar1) {
      do {
        *(undefined4 *)(*(int *)(iVar3 + 0x1c) + iVar4 * 4) =
             *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 4 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0x1a));
    }
  }
  sVar2 = *(short *)(param_1 + 0x15e);
  while (sVar2 != 0) {
    iVar3 = **(int **)(param_1 + 0x160);
    if (iVar3 != 0) {
      FUN_00422350();
      thunk_FUN_00479b20(iVar3);
    }
    sVar2 = *(short *)(param_1 + 0x15e);
  }
  iVar3 = *(int *)(param_1 + 0x168);
  if (iVar3 != param_1 + 0x16c) {
    if (iVar3 != 0) {
      thunk_FUN_00479b20(iVar3);
    }
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined2 *)(param_1 + 0x164) = 0;
  }
  *(undefined2 *)(param_1 + 0x166) = 0;
  iVar3 = *(int *)(param_1 + 0x160);
  if (iVar3 != param_1 + 0x164) {
    if (iVar3 != 0) {
      thunk_FUN_00479b20(iVar3);
    }
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined2 *)(param_1 + 0x15c) = 0;
  }
  *(undefined2 *)(param_1 + 0x15e) = 0;
  return;
}


