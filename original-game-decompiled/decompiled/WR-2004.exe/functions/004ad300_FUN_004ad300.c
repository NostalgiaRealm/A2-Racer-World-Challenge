
/* ==== FUN_004ad300 @ 004ad300 ==== 
 * signature: undefined FUN_004ad300(void)
 * body: 004ad300-004ad48c
 */

undefined1 __thiscall FUN_004ad300(int *param_1,int param_2,undefined4 param_3,char param_4)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint local_40;
  undefined4 local_3c [9];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 8);
  uVar1 = *(ushort *)((int)param_1 + 0x22);
  puVar9 = &DAT_006589b4;
  puVar7 = local_3c;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar7 = puVar7 + 1;
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if ((uint)uVar1 < uVar3 + 1) {
    uVar6 = uVar3;
    if (uVar3 < 2) {
      uVar6 = 1;
    }
    uVar8 = uVar3 + uVar6;
    if ((uint)DAT_00631b00 < uVar3 + uVar6) {
      uVar8 = (uint)DAT_00631b00;
    }
    iVar5 = FUN_00479990(uVar8 * 0x3c,&local_40);
    if ((iVar5 != 0) && (local_40 != uVar8 * 0x3c)) {
      uVar8 = local_40 / 0x3c;
    }
    FUN_004b42d0(param_1[7],(uint)*(ushort *)(param_1 + 8) * 0x3c + param_1[7],iVar5);
    FUN_00479a20(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) * 0x3c);
    param_1[7] = iVar5;
    *(short *)((int)param_1 + 0x22) = (short)uVar8;
  }
  puVar9 = (undefined4 *)((uint)*(ushort *)(param_1 + 8) * 0x3c + param_1[7]);
  if (puVar9 != (undefined4 *)0x0) {
    puVar7 = local_3c;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  *(short *)(param_1 + 8) = (short)param_1[8] + 1;
  param_1[0x11] = param_2;
  *(bool *)(param_1 + 0x10) = param_4 == '\0';
  if (param_4 == '\0') {
    piVar4 = (int *)(**(code **)(*param_1 + 0x14))();
    param_1[0x18] = (int)piVar4;
    cVar2 = (**(code **)(*piVar4 + 0x18))(param_3);
    if (cVar2 == '\0') {
      return 0;
    }
    puVar9 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
    param_1[0x19] = (int)puVar9;
    cVar2 = (**(code **)*puVar9)();
    if (cVar2 == '\0') {
      return 0;
    }
    cVar2 = (**(code **)(*param_1 + 4))();
    if (cVar2 == '\0') {
      return 0;
    }
    iVar5 = (**(code **)(*param_1 + 0x24))();
    param_1[0xd] = iVar5;
    if (iVar5 == -1) {
      *(undefined1 *)((int)param_1 + 0x41) = 0;
      return *(undefined1 *)((int)param_1 + 0x41);
    }
  }
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  return *(undefined1 *)((int)param_1 + 0x41);
}


