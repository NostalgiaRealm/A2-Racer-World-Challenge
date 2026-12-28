
/* ==== FUN_00422350 @ 00422350 ==== 
 * signature: undefined FUN_00422350(void)
 * body: 00422350-00422416
 */

void __fastcall FUN_00422350(int param_1)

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
    iVar3 = **(int **)(param_1 + 0x1c);
    if (iVar3 != 0) {
      FUN_00422350();
      thunk_FUN_00479b20(iVar3);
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
  return;
}


