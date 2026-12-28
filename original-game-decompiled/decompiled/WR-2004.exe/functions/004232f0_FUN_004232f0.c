
/* ==== FUN_004232f0 @ 004232f0 ==== 
 * signature: undefined FUN_004232f0(void)
 * body: 004232f0-004233c1
 */

int __thiscall FUN_004232f0(int param_1,byte param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 != 0) {
    iVar4 = *(ushort *)(iVar3 + 0x1a) - 1;
    if (-1 < iVar4) {
      piVar5 = (int *)(*(int *)(iVar3 + 0x1c) + iVar4 * 4);
      do {
        if (*piVar5 == param_1) break;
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
  sVar2 = *(short *)(param_1 + 0x1a);
  while (sVar2 != 0) {
    if (**(int **)(param_1 + 0x1c) != 0) {
      FUN_004232f0(1);
    }
    sVar2 = *(short *)(param_1 + 0x1a);
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 != param_1 + 0x28) {
    if (iVar3 != 0) {
      thunk_FUN_00479b20(iVar3);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined2 *)(param_1 + 0x20) = 0;
  }
  *(undefined2 *)(param_1 + 0x22) = 0;
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 != param_1 + 0x20) {
    if (iVar3 != 0) {
      thunk_FUN_00479b20(iVar3);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
  }
  *(undefined2 *)(param_1 + 0x1a) = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


