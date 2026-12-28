
/* ==== FUN_004e5070 @ 004e5070 ==== 
 * signature: undefined FUN_004e5070(void)
 * body: 004e5070-004e522e
 */

void __fastcall FUN_004e5070(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_8 [4];
  int local_4;
  
  piVar1 = (int *)(param_1 + 8);
  iVar8 = *piVar1;
  iVar2 = iVar8 + (uint)*(ushort *)(param_1 + 0xc) * 4;
  iVar3 = param_1;
  for (; local_4 = iVar3, iVar8 != iVar2; iVar8 = iVar8 + 4) {
    FUN_0041bdb0(0);
    iVar3 = local_4;
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  iVar8 = *(int *)(iVar3 + 0x10);
  iVar2 = iVar8 + (uint)*(ushort *)(iVar3 + 0x14) * 4;
  for (; iVar8 != iVar2; iVar8 = iVar8 + 4) {
    FUN_0041bdb0(0);
  }
  *(undefined2 *)(iVar3 + 0x14) = 0;
  FUN_00475d20(s_<<NightTime>>_0063867c);
  uVar4 = (uint)*(ushort *)(param_1 + 0xc);
  if ((uint)*(ushort *)(param_1 + 0xe) < uVar4 + 1) {
    uVar7 = uVar4;
    if (uVar4 < 2) {
      uVar7 = 1;
    }
    uVar6 = uVar4 + uVar7;
    if ((uint)DAT_00631b00 < uVar4 + uVar7) {
      uVar6 = (uint)DAT_00631b00;
    }
    FUN_0041b840(uVar6);
  }
  if (*piVar1 + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_00475e60(local_8);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  FUN_00475e70();
  iVar2 = local_4;
  uVar5 = FUN_00475330(&local_4,&DAT_0062af4c,*(undefined1 *)(local_4 + 0x18));
  uVar4 = (uint)*(ushort *)(iVar3 + 0x14);
  if ((uint)*(ushort *)(iVar3 + 0x16) < uVar4 + 1) {
    uVar7 = uVar4;
    if (uVar4 < 2) {
      uVar7 = 1;
    }
    uVar6 = uVar4 + uVar7;
    if ((uint)DAT_00631b00 < uVar4 + uVar7) {
      uVar6 = (uint)DAT_00631b00;
    }
    FUN_0041b840(uVar6);
  }
  if (*(int *)(iVar3 + 0x10) + (uint)*(ushort *)(iVar3 + 0x14) * 4 != 0) {
    FUN_00475e60(uVar5);
  }
  *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) + 1;
  FUN_00475e70();
  FUN_00475d20(s_<<DayTime>>_00638670);
  uVar4 = *(ushort *)(param_1 + 0xc) + 1;
  if (*(ushort *)(param_1 + 0xe) < uVar4) {
    uVar5 = FUN_0050ae50(uVar4);
    FUN_0041b840(uVar5);
  }
  if (*piVar1 + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_00475e60(&local_4);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  FUN_00475e70();
  uVar5 = FUN_00475330(&local_4,&DAT_0062af4c,*(char *)(iVar2 + 0x18) == '\0');
  FUN_004dd9a0(uVar5);
  FUN_00475e70();
  return;
}


