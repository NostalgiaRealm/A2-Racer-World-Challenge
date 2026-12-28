
/* ==== FUN_004ae270 @ 004ae270 ==== 
 * signature: undefined FUN_004ae270(void)
 * body: 004ae270-004ae3a0
 */

void __thiscall FUN_004ae270(int param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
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
    local_40 = (uint)*(ushort *)(param_1 + 0x20);
    uVar1 = *(ushort *)(param_1 + 0x22);
    uVar2 = (uint)*(ushort *)(param_1 + 0x20);
    puVar7 = &DAT_006589b4;
    puVar5 = local_3c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar5 = puVar5 + 1;
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    if ((uint)uVar1 < uVar2 + 1) {
      uVar4 = uVar2;
      if (uVar2 < 2) {
        uVar4 = 1;
      }
      uVar6 = uVar2 + uVar4;
      if ((uint)DAT_00631b00 < uVar2 + uVar4) {
        uVar6 = (uint)DAT_00631b00;
      }
      iVar3 = FUN_00479990(uVar6 * 0x3c,&local_44);
      if ((iVar3 != 0) && (local_44 != uVar6 * 0x3c)) {
        uVar6 = local_44 / 0x3c;
      }
      FUN_004b42d0(*(int *)(param_1 + 0x1c),
                   (uint)*(ushort *)(param_1 + 0x20) * 0x3c + *(int *)(param_1 + 0x1c),iVar3);
      FUN_00479a20(*(undefined4 *)(param_1 + 0x1c),(uint)*(ushort *)(param_1 + 0x22) * 0x3c);
      *(int *)(param_1 + 0x1c) = iVar3;
      *(short *)(param_1 + 0x22) = (short)uVar6;
    }
    puVar7 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x20) * 0x3c + *(int *)(param_1 + 0x1c));
    if (puVar7 != (undefined4 *)0x0) {
      puVar5 = local_3c;
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
    *param_2 = local_40;
    return;
  }
  *param_2 = 0;
  return;
}


