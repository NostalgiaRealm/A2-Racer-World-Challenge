
/* ==== FUN_00507890 @ 00507890 ==== 
 * signature: undefined FUN_00507890(void)
 * body: 00507890-00507c46
 */

void __thiscall FUN_00507890(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int local_18;
  int local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00553c80(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar1 = (undefined4 *)FUN_0054f770(&param_2,1);
  uVar2 = *puVar1;
  if ((param_2 != 0) &&
     (iVar8 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar8, iVar8 == 0)) {
    FUN_00401e00();
  }
  FUN_00508a20(uVar2);
  puVar1 = (undefined4 *)FUN_0054f770(&param_2,2);
  uVar2 = *puVar1;
  if ((param_2 != 0) &&
     (iVar8 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar8, iVar8 == 0)) {
    FUN_00401e00();
  }
  FUN_00508a20(uVar2);
  puVar1 = (undefined4 *)FUN_0054f770(&param_2,3);
  uVar2 = *puVar1;
  if ((param_2 != 0) &&
     (iVar8 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar8, iVar8 == 0)) {
    FUN_00401e00();
  }
  FUN_00508a20(uVar2);
  puVar1 = (undefined4 *)FUN_0054f770(&param_2,4);
  uVar2 = *puVar1;
  if ((param_2 != 0) &&
     (iVar8 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar8, iVar8 == 0)) {
    FUN_00401e00();
  }
  FUN_00508a20(uVar2);
  puVar1 = (undefined4 *)FUN_0054f770(&param_2,5);
  uVar2 = *puVar1;
  if (param_2 != 0) {
    FUN_00401e10();
  }
  FUN_00508a20(uVar2);
  puVar1 = (undefined4 *)FUN_0054f770(&param_2,6);
  uVar2 = *puVar1;
  if (param_2 != 0) {
    FUN_00401e10();
  }
  FUN_00508a20(uVar2);
  FUN_00475d20(&DAT_0062b508);
  FUN_00475d20(s_MenuColorTable_ini_0063b76c);
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar8 = thunk_FUN_00479a60(0x20);
    if (iVar8 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  piVar10 = &local_18;
  puVar1 = &param_2;
  piVar9 = &local_14;
  thunk_FUN_00480530(piVar9,puVar1,piVar10);
  uVar2 = FUN_004804f0(piVar9,puVar1,piVar10);
  local_10 = FUN_004766f0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  local_18 = FUN_00476b80();
  param_2 = 0;
  if (0 < local_18) {
    do {
      iVar4 = 0;
      FUN_00476b70(param_2);
      iVar8 = FUN_00478fb0(&DAT_0063b764);
      iVar3 = FUN_00478fb0(&DAT_0063b760);
      if ((iVar8 != 0) && (iVar3 != 0)) {
        iVar8 = thunk_FUN_00479a60(0x1c);
        if (iVar8 != 0) {
          iVar4 = FUN_00507da0();
        }
        local_14 = FUN_00479170(0);
        local_c = (float)local_14 * 0.003921569;
        local_14 = FUN_00479170(1);
        local_8 = (float)local_14 * 0.003921569;
        local_14 = FUN_00479170(2);
        local_4 = (float)local_14 * 0.003921569;
        *(float *)(iVar4 + 4) = local_c;
        *(float *)(iVar4 + 8) = local_8;
        *(float *)(iVar4 + 0xc) = local_4;
        local_14 = FUN_00479170(0);
        local_c = (float)local_14 * 0.003921569;
        local_14 = FUN_00479170(1);
        local_8 = (float)local_14 * 0.003921569;
        local_14 = FUN_00479170(2);
        local_4 = (float)local_14 * 0.003921569;
        *(float *)(iVar4 + 0x10) = local_c;
        *(float *)(iVar4 + 0x14) = local_8;
        *(float *)(iVar4 + 0x18) = local_4;
        uVar5 = (uint)*(ushort *)(param_1 + 0x9c0);
        if ((uint)*(ushort *)(param_1 + 0x9c2) < uVar5 + 1) {
          uVar6 = uVar5;
          if (*(ushort *)(param_1 + 0x9c0) < 2) {
            uVar6 = 1;
          }
          uVar7 = uVar6 + uVar5;
          if ((uint)DAT_00631b00 < uVar6 + uVar5) {
            uVar7 = (uint)DAT_00631b00;
          }
          FUN_0050b060(uVar7);
        }
        piVar10 = (int *)(*(int *)(param_1 + 0x9bc) + (uint)*(ushort *)(param_1 + 0x9c0) * 4);
        if (piVar10 != (int *)0x0) {
          *piVar10 = iVar4;
        }
        *(short *)(param_1 + 0x9c0) = *(short *)(param_1 + 0x9c0) + 1;
      }
      param_2 = param_2 + 1;
    } while (param_2 < local_18);
  }
  return;
}


