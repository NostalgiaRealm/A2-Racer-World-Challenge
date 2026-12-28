
/* ==== FUN_0042a400 @ 0042a400 ==== 
 * signature: undefined FUN_0042a400(void)
 * body: 0042a400-0042a50b
 */

void __fastcall FUN_0042a400(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x1e);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    iVar4 = *(int *)(param_1[8] + uVar5 * 4);
    if (iVar4 != 0) {
      iVar1 = *(int *)(iVar4 + 8);
      if (iVar1 != iVar4 + 0xc) {
        if (iVar1 != 0) {
          thunk_FUN_00479b20(iVar1);
        }
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined2 *)(iVar4 + 4) = 0;
      }
      *(undefined2 *)(iVar4 + 6) = 0;
      thunk_FUN_00479b20(iVar4);
    }
  }
  puVar2 = (uint *)param_1[8];
  if (puVar2 != param_1 + 9) {
    if (puVar2 != (uint *)0x0) {
      thunk_FUN_00479b20(puVar2);
    }
    param_1[8] = 0;
    *(undefined2 *)(param_1 + 7) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  FUN_00429160();
  iVar4 = FUN_004294a0();
  if (iVar4 != 0) {
    uVar5 = (uint)*(ushort *)((int)param_1 + 0x1e);
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      iVar1 = *(int *)(param_1[8] + uVar5 * 4);
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 8);
        if (iVar3 != iVar1 + 0xc) {
          if (iVar3 != 0) {
            thunk_FUN_00479b20(iVar3);
          }
          *(undefined4 *)(iVar1 + 8) = 0;
          *(undefined2 *)(iVar1 + 4) = 0;
        }
        *(undefined2 *)(iVar1 + 6) = 0;
        thunk_FUN_00479b20(iVar1);
      }
    }
    puVar2 = (uint *)param_1[8];
    if (puVar2 != param_1 + 9) {
      if (puVar2 != (uint *)0x0) {
        thunk_FUN_00479b20(puVar2);
      }
      param_1[8] = 0;
      *(undefined2 *)(param_1 + 7) = 0;
    }
    *(undefined2 *)((int)param_1 + 0x1e) = 0;
    FUN_00429370(iVar4);
    FUN_00429160();
  }
  *param_1 = *param_1 & 0xfffffcff;
  return;
}


