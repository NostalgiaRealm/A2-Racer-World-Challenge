
/* ==== FUN_004e9650 @ 004e9650 ==== 
 * signature: undefined FUN_004e9650(void)
 * body: 004e9650-004e981e
 */

void __fastcall FUN_004e9650(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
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
    FUN_0041c3a0(0);
    iVar3 = local_4;
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  iVar8 = *(int *)(iVar3 + 0x10);
  iVar2 = iVar8 + (uint)*(ushort *)(iVar3 + 0x14) * 4;
  for (; iVar8 != iVar2; iVar8 = iVar8 + 4) {
    FUN_0041c3a0(0);
  }
  *(undefined2 *)(iVar3 + 0x14) = 0;
  FUN_00477f50(s_<<NightTime>>_00646ac4);
  uVar6 = (uint)*(ushort *)(param_1 + 0xc);
  if ((uint)*(ushort *)(param_1 + 0xe) < uVar6 + 1) {
    uVar7 = uVar6;
    if (*(ushort *)(param_1 + 0xc) < 2) {
      uVar7 = 1;
    }
    uVar5 = uVar7 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    FUN_0041bce0(uVar5);
  }
  if (*piVar1 + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_00478090(local_8);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  FUN_004780a0();
  iVar2 = local_4;
  uVar4 = FUN_004774b0(&local_4,&DAT_00638f4c,*(undefined1 *)(local_4 + 0x18));
  uVar6 = (uint)*(ushort *)(iVar3 + 0x14);
  if ((uint)*(ushort *)(iVar3 + 0x16) < uVar6 + 1) {
    uVar7 = uVar6;
    if (*(ushort *)(iVar3 + 0x14) < 2) {
      uVar7 = 1;
    }
    uVar5 = uVar6 + uVar7;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar7) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    FUN_0041bce0(uVar5);
  }
  if (*(int *)(iVar3 + 0x10) + (uint)*(ushort *)(iVar3 + 0x14) * 4 != 0) {
    FUN_00478090(uVar4);
  }
  *(short *)(iVar3 + 0x14) = *(short *)(iVar3 + 0x14) + 1;
  FUN_004780a0();
  FUN_00477f50(s_<<DayTime>>_00646ab8);
  uVar6 = *(ushort *)(param_1 + 0xc) + 1;
  if (*(ushort *)(param_1 + 0xe) < uVar6) {
    uVar4 = FUN_00558420(uVar6);
    FUN_0041bce0(uVar4);
  }
  if (*piVar1 + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
    FUN_00478090(&local_4);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  FUN_004780a0();
  uVar4 = FUN_004774b0(&local_4,&DAT_00638f4c,*(char *)(iVar2 + 0x18) == '\0');
  FUN_004e1e20(uVar4);
  FUN_004780a0();
  return;
}


