
/* ==== FUN_0049ffb0 @ 0049ffb0 ==== 
 * signature: undefined FUN_0049ffb0(void)
 * body: 0049ffb0-004a0085
 */

undefined4 __thiscall FUN_0049ffb0(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_8;
  uint local_4;
  
  iVar5 = param_3;
  uVar3 = *(ushort *)(param_1 + 0x10 + param_3 * 8);
  uVar6 = (uint)uVar3;
  puVar2 = (ushort *)(param_1 + 0x10 + param_3 * 8);
  if ((uint)*(ushort *)(param_1 + 0x12 + param_3 * 8) < uVar6 + 1) {
    uVar8 = uVar6;
    if (uVar3 < 2) {
      uVar8 = 1;
    }
    param_3 = uVar6 + uVar8;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar8) {
      param_3 = (uint)DAT_0063fdc4;
    }
    local_4 = param_3 << 2;
    iVar7 = FUN_0047baf0(local_4,&local_8);
    if ((iVar7 != 0) && (local_8 != local_4)) {
      param_3 = local_8 >> 2;
    }
    iVar4 = *(int *)(param_1 + 0xc + iVar5 * 8);
    FUN_0054f320(iVar4,iVar4 + (uint)*puVar2 * 4,iVar7);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0xc + iVar5 * 8),
                 (uint)*(ushort *)(param_1 + 0x12 + iVar5 * 8) << 2);
    *(int *)(param_1 + 0xc + iVar5 * 8) = iVar7;
    *(undefined2 *)(param_1 + 0x12 + iVar5 * 8) = (undefined2)param_3;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc + iVar5 * 8) + (uint)*puVar2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  *puVar2 = *puVar2 + 1;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}


