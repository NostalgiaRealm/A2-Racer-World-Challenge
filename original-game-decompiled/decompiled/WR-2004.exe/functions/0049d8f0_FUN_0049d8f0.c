
/* ==== FUN_0049d8f0 @ 0049d8f0 ==== 
 * signature: undefined FUN_0049d8f0(void)
 * body: 0049d8f0-0049d9b9
 */

undefined4 __thiscall FUN_0049d8f0(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_8;
  uint local_4;
  
  iVar4 = param_3;
  uVar5 = (uint)*(ushort *)(param_1 + 0x10 + param_3 * 8);
  puVar2 = (ushort *)(param_1 + 0x10 + param_3 * 8);
  if ((uint)*(ushort *)(param_1 + 0x12 + param_3 * 8) < uVar5 + 1) {
    uVar7 = uVar5;
    if (uVar5 < 2) {
      uVar7 = 1;
    }
    param_3 = uVar5 + uVar7;
    if ((uint)DAT_00631b00 < uVar5 + uVar7) {
      param_3 = (uint)DAT_00631b00;
    }
    local_4 = param_3 << 2;
    iVar6 = FUN_00479990(local_4,&local_8);
    if ((iVar6 != 0) && (local_8 != local_4)) {
      param_3 = local_8 >> 2;
    }
    iVar3 = *(int *)(param_1 + 0xc + iVar4 * 8);
    FUN_004796b0(iVar3,iVar3 + (uint)*puVar2 * 4,iVar6);
    FUN_00479a20(*(undefined4 *)(param_1 + 0xc + iVar4 * 8),
                 (uint)*(ushort *)(param_1 + 0x12 + iVar4 * 8) << 2);
    *(int *)(param_1 + 0xc + iVar4 * 8) = iVar6;
    *(undefined2 *)(param_1 + 0x12 + iVar4 * 8) = (undefined2)param_3;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc + iVar4 * 8) + (uint)*puVar2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  *puVar2 = *puVar2 + 1;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}


