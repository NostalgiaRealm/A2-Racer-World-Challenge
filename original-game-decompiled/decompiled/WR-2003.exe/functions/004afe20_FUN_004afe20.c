
/* ==== FUN_004afe20 @ 004afe20 ==== 
 * signature: undefined FUN_004afe20(void)
 * body: 004afe20-004affd0
 */

undefined1 __thiscall FUN_004afe20(int *param_1,int param_2,undefined4 param_3,char param_4)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint local_40;
  undefined4 local_3c [9];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(ushort *)(param_1 + 8);
  uVar4 = (uint)uVar1;
  uVar2 = *(ushort *)((int)param_1 + 0x22);
  puVar6 = &DAT_00667038;
  puVar10 = local_3c;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar10 = puVar10 + 1;
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if ((uint)uVar2 < uVar4 + 1) {
    uVar8 = uVar4;
    if (uVar1 < 2) {
      uVar8 = 1;
    }
    uVar9 = uVar4 + uVar8;
    if ((uint)DAT_0063fdc4 < uVar4 + uVar8) {
      uVar9 = (uint)DAT_0063fdc4;
    }
    iVar7 = FUN_0047baf0(uVar9 * 0x3c,&local_40);
    if ((iVar7 != 0) && (local_40 != uVar9 * 0x3c)) {
      uVar9 = local_40 / 0x3c;
    }
    FUN_004b75f0(param_1[7],param_1[7] + (uint)*(ushort *)(param_1 + 8) * 0x3c,iVar7);
    FUN_0047bb80(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) * 0x3c);
    *(short *)((int)param_1 + 0x22) = (short)uVar9;
    param_1[7] = iVar7;
  }
  puVar6 = (undefined4 *)(param_1[7] + (uint)*(ushort *)(param_1 + 8) * 0x3c);
  if (puVar6 != (undefined4 *)0x0) {
    puVar10 = local_3c;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar6 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  *(short *)(param_1 + 8) = (short)param_1[8] + 1;
  param_1[0x11] = param_2;
  *(bool *)(param_1 + 0x10) = param_4 == '\0';
  if (param_4 == '\0') {
    piVar5 = (int *)(**(code **)(*param_1 + 0x14))();
    param_1[0x18] = (int)piVar5;
    cVar3 = (**(code **)(*piVar5 + 0x18))(param_3);
    if (cVar3 == '\0') {
      return 0;
    }
    puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
    param_1[0x19] = (int)puVar6;
    cVar3 = (**(code **)*puVar6)();
    if (cVar3 == '\0') {
      return 0;
    }
    cVar3 = (**(code **)(*param_1 + 4))();
    if (cVar3 == '\0') {
      return 0;
    }
    iVar7 = (**(code **)(*param_1 + 0x24))();
    param_1[0xd] = iVar7;
    if (iVar7 == -1) {
      *(undefined1 *)((int)param_1 + 0x41) = 0;
      return *(undefined1 *)((int)param_1 + 0x41);
    }
  }
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  return *(undefined1 *)((int)param_1 + 0x41);
}


