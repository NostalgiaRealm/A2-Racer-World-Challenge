
/* ==== FUN_00429550 @ 00429550 ==== 
 * signature: undefined FUN_00429550(void)
 * body: 00429550-00429649
 */

void __thiscall FUN_00429550(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0x1e);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x20) + uVar5 * 4);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 8);
      if (iVar4 != iVar2 + 0xc) {
        if (iVar4 != 0) {
          thunk_FUN_00479b20(iVar4);
        }
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined2 *)(iVar2 + 4) = 0;
      }
      *(undefined2 *)(iVar2 + 6) = 0;
      thunk_FUN_00479b20(iVar2);
    }
  }
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != param_1 + 0x24) {
    if (iVar2 != 0) {
      thunk_FUN_00479b20(iVar2);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  *(undefined2 *)(param_1 + 0x1e) = 0;
  iVar2 = 0;
  if (*(short *)(param_2 + 0xe) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x10) + iVar4 * 4);
      if (*(ushort *)(param_1 + 0xc) <= *(ushort *)(param_1 + 0xe)) {
        FUN_00428ee0();
      }
      *(int *)(*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0xe) * 4) = iVar1;
      *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + 1;
      iVar2 = *(int *)(iVar1 + 0xc);
      *(int *)(iVar1 + 0x178) = param_1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_2 + 0xe));
  }
  piVar3 = (int *)(*(int *)(iVar2 + 8) + 0x14);
  if ('\a' < *param_2) {
    piVar3 = (int *)(*(int *)(iVar2 + 8) + 0x1a4);
  }
  iVar2 = *(int *)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 8);
  if (iVar2 == 0) {
    *piVar3 = iVar4;
  }
  else {
    *(int *)(iVar2 + 8) = iVar4;
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = iVar2;
  }
  FUN_00429160();
  return;
}


