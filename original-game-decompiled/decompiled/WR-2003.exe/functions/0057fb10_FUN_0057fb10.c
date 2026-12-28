
/* ==== FUN_0057fb10 @ 0057fb10 ==== 
 * signature: undefined FUN_0057fb10(void)
 * body: 0057fb10-0057fc2c
 */

void __thiscall FUN_0057fb10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar2 = FUN_00423d90((uint)*(ushort *)(param_1 + 8) * 8);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    uVar3 = 0;
    *(int *)(param_1 + 0x28) = iVar2;
    *(undefined2 *)(param_1 + 10) = 1;
    if (*(short *)(param_1 + 8) != 0) {
      do {
        puVar5 = (undefined4 *)(uVar3 * 8 + *(int *)(param_1 + 0x28));
        *puVar5 = param_2[uVar3 * 2];
        puVar5[1] = param_2[uVar3 * 2 + 1];
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 8));
      return;
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 10) * (uint)*(ushort *)(param_1 + 8);
    iVar2 = FUN_00423d90((*(ushort *)(param_1 + 8) + uVar3) * 8);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        iVar1 = uVar4 * 8;
        puVar5 = (undefined4 *)(iVar1 + *(int *)(param_1 + 0x28));
        *(undefined4 *)(iVar1 + iVar2) = *puVar5;
        uVar4 = uVar4 + 1;
        *(undefined4 *)(iVar1 + 4 + iVar2) = puVar5[1];
      } while (uVar4 < uVar3);
    }
    FUN_00423dd0(*(undefined4 *)(param_1 + 0x28));
    uVar4 = 0;
    *(int *)(param_1 + 0x28) = iVar2;
    if (*(short *)(param_1 + 8) != 0) {
      iVar2 = uVar3 * 8;
      do {
        puVar5 = (undefined4 *)(iVar2 + *(int *)(param_1 + 0x28));
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
        uVar4 = uVar4 + 1;
        param_2 = param_2 + 2;
        iVar2 = iVar2 + 8;
      } while (uVar4 < *(ushort *)(param_1 + 8));
    }
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  }
  return;
}


