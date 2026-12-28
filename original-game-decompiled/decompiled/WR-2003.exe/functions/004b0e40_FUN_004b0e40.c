
/* ==== FUN_004b0e40 @ 004b0e40 ==== 
 * signature: undefined FUN_004b0e40(void)
 * body: 004b0e40-004b0e5c;004b0f85-004b0f95
 */

void __thiscall FUN_004b0e40(int param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_44;
  uint local_40;
  undefined4 local_3c [9];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x41) != '\0')) {
    uVar1 = *(ushort *)(param_1 + 0x20);
    local_40 = (uint)uVar1;
    puVar6 = &DAT_00667038;
    puVar7 = local_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    uVar2 = (uint)uVar1;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    if ((uint)*(ushort *)(param_1 + 0x22) < uVar2 + 1) {
      uVar4 = uVar2;
      if (uVar1 < 2) {
        uVar4 = 1;
      }
      uVar5 = uVar2 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar2 + uVar4) {
        uVar5 = (uint)DAT_0063fdc4;
      }
      iVar3 = FUN_0047baf0(uVar5 * 0x3c,&local_44);
      if ((iVar3 != 0) && (local_44 != uVar5 * 0x3c)) {
        uVar5 = local_44 / 0x3c;
      }
      FUN_004b75f0(*(int *)(param_1 + 0x1c),
                   *(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x20) * 0x3c,iVar3);
      FUN_0047bb80(*(undefined4 *)(param_1 + 0x1c),(uint)*(ushort *)(param_1 + 0x22) * 0x3c);
      *(short *)(param_1 + 0x22) = (short)uVar5;
      *(int *)(param_1 + 0x1c) = iVar3;
    }
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x20) * 0x3c);
    if (puVar6 != (undefined4 *)0x0) {
      puVar7 = local_3c;
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
    *param_2 = local_40;
    return;
  }
  *param_2 = 0;
  return;
}


