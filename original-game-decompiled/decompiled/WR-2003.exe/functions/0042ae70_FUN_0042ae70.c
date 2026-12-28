
/* ==== FUN_0042ae70 @ 0042ae70 ==== 
 * signature: undefined FUN_0042ae70(void)
 * body: 0042ae70-0042af7b
 */

void __fastcall FUN_0042ae70(uint *param_1)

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
          FUN_00423dd0(iVar1);
        }
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined2 *)(iVar4 + 4) = 0;
      }
      *(undefined2 *)(iVar4 + 6) = 0;
      FUN_00423dd0(iVar4);
    }
  }
  puVar2 = (uint *)param_1[8];
  if (puVar2 != param_1 + 9) {
    if (puVar2 != (uint *)0x0) {
      FUN_00423dd0(puVar2);
    }
    param_1[8] = 0;
    *(undefined2 *)(param_1 + 7) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  FUN_00429ad0();
  iVar4 = FUN_00429e50();
  if (iVar4 != 0) {
    uVar5 = (uint)*(ushort *)((int)param_1 + 0x1e);
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      iVar1 = *(int *)(param_1[8] + uVar5 * 4);
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 8);
        if (iVar3 != iVar1 + 0xc) {
          if (iVar3 != 0) {
            FUN_00423dd0(iVar3);
          }
          *(undefined4 *)(iVar1 + 8) = 0;
          *(undefined2 *)(iVar1 + 4) = 0;
        }
        *(undefined2 *)(iVar1 + 6) = 0;
        FUN_00423dd0(iVar1);
      }
    }
    puVar2 = (uint *)param_1[8];
    if (puVar2 != param_1 + 9) {
      if (puVar2 != (uint *)0x0) {
        FUN_00423dd0(puVar2);
      }
      param_1[8] = 0;
      *(undefined2 *)(param_1 + 7) = 0;
    }
    *(undefined2 *)((int)param_1 + 0x1e) = 0;
    FUN_00429d00(iVar4);
    FUN_00429ad0();
  }
  *param_1 = *param_1 & 0xfffffcff;
  return;
}


