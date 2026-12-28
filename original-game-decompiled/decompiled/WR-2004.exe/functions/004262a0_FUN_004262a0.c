
/* ==== FUN_004262a0 @ 004262a0 ==== 
 * signature: undefined FUN_004262a0(void)
 * body: 004262a0-0042635a
 */

void __thiscall FUN_004262a0(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  
  iVar3 = *(int *)(param_1 + 4);
  uVar1 = *(ushort *)(param_2 * 0x10 + 4 + iVar3);
  uVar4 = (uint)uVar1;
  puVar5 = (ushort *)(param_2 * 0x10 + iVar3);
  uVar2 = puVar5[3];
  if (uVar2 == 0xffff) {
    *(ushort *)(param_1 + 0xe) = uVar1;
    if (uVar4 == 0xffff) {
      *(undefined4 *)(param_1 + 8) = 0x501502f9;
    }
    else {
      *(undefined2 *)(uVar4 * 0x10 + 6 + iVar3) = 0xffff;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(int *)(param_1 + 4) + 8 + uVar4 * 0x10);
    }
  }
  else {
    *(ushort *)(iVar3 + 4 + (uint)uVar2 * 0x10) = uVar1;
    if (uVar4 != 0xffff) {
      *(ushort *)(uVar4 * 0x10 + 6 + *(int *)(param_1 + 4)) = uVar2;
    }
  }
  uVar1 = *puVar5;
  uVar4 = (uint)uVar1;
  if (uVar4 != 0xfffe) {
    uVar2 = puVar5[1];
    if (uVar4 != 0xffff) {
      *(ushort *)(uVar4 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    }
    if (uVar2 == 0xffff) {
      *(ushort *)(param_1 + 0xc) = uVar1;
    }
    else {
      *(ushort *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
  puVar5[2] = *(ushort *)(param_1 + 2);
  *(short *)(param_1 + 2) = (short)param_2;
  return;
}


