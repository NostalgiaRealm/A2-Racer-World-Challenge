
/* ==== FUN_004e5410 @ 004e5410 ==== 
 * signature: undefined FUN_004e5410(void)
 * body: 004e5410-004e54dd
 */

int __fastcall FUN_004e5410(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0x80);
  if (uVar4 != 0) {
    iVar3 = *(int *)(param_1 + 0x7c);
    iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + -4 + uVar4 * 4);
    uVar1 = *(ushort *)(param_1 + 0x80);
    puVar6 = (undefined4 *)(iVar3 + -4 + uVar4 * 4);
    for (puVar5 = (undefined4 *)(iVar3 + uVar4 * 4);
        puVar5 != (undefined4 *)(iVar3 + (uint)uVar1 * 4); puVar5 = puVar5 + 1) {
      *puVar6 = *puVar5;
      puVar6 = puVar6 + 1;
    }
    *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0x80) + -1;
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
    return iVar2;
  }
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  iVar3 = FUN_00423d90(0x70);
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


