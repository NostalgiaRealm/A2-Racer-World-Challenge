
/* ==== FUN_004e0fa0 @ 004e0fa0 ==== 
 * signature: undefined FUN_004e0fa0(void)
 * body: 004e0fa0-004e1045
 */

int __fastcall FUN_004e0fa0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0x80);
  if (uVar5 != 0) {
    iVar3 = *(int *)(param_1 + 0x7c);
    uVar1 = *(ushort *)(param_1 + 0x80);
    iVar2 = *(int *)(iVar3 + -4 + uVar5 * 4);
    puVar6 = (undefined4 *)(iVar3 + -4 + uVar5 * 4);
    for (puVar4 = (undefined4 *)(iVar3 + uVar5 * 4);
        puVar4 != (undefined4 *)(iVar3 + (uint)uVar1 * 4); puVar4 = puVar4 + 1) {
      *puVar6 = *puVar4;
      puVar6 = puVar6 + 1;
    }
    *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0x80) + -1;
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
    return iVar2;
  }
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  iVar3 = thunk_FUN_00479a60(0x70);
  if (iVar3 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar3 + 0x30) = 0;
  *(undefined4 *)(iVar3 + 0x34) = 0;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x40) = 0xbf800000;
  *(undefined4 *)(iVar3 + 0x44) = 0xbf800000;
  *(undefined4 *)(iVar3 + 0x48) = 0x3f800000;
  *(undefined1 *)(iVar3 + 0x4c) = 1;
  *(undefined4 *)(iVar3 + 100) = 0;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  return iVar3;
}


