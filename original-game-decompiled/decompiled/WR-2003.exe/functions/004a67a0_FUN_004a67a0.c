
/* ==== FUN_004a67a0 @ 004a67a0 ==== 
 * signature: undefined FUN_004a67a0(void)
 * body: 004a67a0-004a685a
 */

void __thiscall FUN_004a67a0(int param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_3 == 0) && (*(int *)(param_1 + 0x8c) != 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x88) + 8);
    uVar4 = 0;
    if (*(int *)(iVar2 + 0xf0) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(iVar2 + 0xe8) + uVar4 * 4);
        if (iVar3 != 0) {
          puVar1 = (ushort *)(iVar3 + 0x14);
          *puVar1 = *puVar1 | 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar2 + 0xf0));
    }
    for (iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x40) + 8) + 0x88);
        iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      *(ushort *)(iVar2 + 0x14) = *(ushort *)(iVar2 + 0x14) & 0xfffe;
    }
    FUN_00571990();
    iVar2 = *(int *)(*(int *)(param_1 + 0x88) + 8);
    uVar4 = 0;
    if (*(int *)(iVar2 + 0xf0) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(iVar2 + 0xe8) + uVar4 * 4);
        if (iVar3 != 0) {
          puVar1 = (ushort *)(iVar3 + 0x14);
          *puVar1 = *puVar1 & 0xfffe;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar2 + 0xf0));
    }
  }
  return;
}


