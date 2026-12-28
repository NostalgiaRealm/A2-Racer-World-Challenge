
/* ==== FUN_0060ccb0 @ 0060ccb0 ==== 
 * signature: undefined FUN_0060ccb0(void)
 * body: 0060ccb0-0060d031
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0060ccb0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_EBP;
  float *pfVar11;
  float *pfVar12;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18 [4];
  float local_8;
  float local_4;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  local_30 = *(float *)(iVar2 + 0x1c);
  local_2c = *(float *)(iVar2 + 0x20);
  local_28 = *(float *)(iVar2 + 0x24);
  FUN_0041b740(iVar2);
  FUN_0040e7d0(*(float *)(param_1 + 0xc0) * 65535.0,*(float *)(param_1 + 0xc4) * 65535.0,
               *(float *)(param_1 + 200) * 65535.0);
  FUN_0040e7d0(local_24 + local_30,local_2c + local_20,local_28 + local_1c);
  iVar3 = *(int *)(param_1 + 0xa0);
  *(float *)(iVar3 + 0x50) = local_18[0];
  *(float *)(iVar3 + 0x54) = local_18[1];
  *(float *)(iVar3 + 0x58) = local_18[2];
  FUN_0056bf90(0,1);
  FUN_0040e7d0(-*(float *)(param_1 + 0xe0),-*(float *)(param_1 + 0xe4),-*(float *)(param_1 + 0xe8));
  FUN_00572f20(&local_30,local_18);
  FUN_0056bf90(0,1);
  iVar3 = *(int *)(param_1 + 0xa0);
  fVar4 = *(float *)(iVar2 + 0x28);
  FUN_0040e7d0(local_30 - *(float *)(iVar3 + 0x84),local_2c - *(float *)(iVar3 + 0x88),
               local_28 - *(float *)(iVar3 + 0x8c));
  iVar3 = *(int *)(param_1 + 0xa0);
  pfVar11 = (float *)(iVar3 + 0x158);
  pfVar12 = local_18;
  for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar12 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar12 = pfVar12 + 1;
  }
  fVar4 = (fVar4 / SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c)) * 1.05;
  local_18[0] = -fVar4;
  if (local_8 < local_4 / _DAT_00651d00) {
    local_8 = local_4 / _DAT_00651d00;
  }
  if (local_8 < _DAT_00651cfc) {
    local_8 = _DAT_00651cfc;
  }
  *(float *)(iVar3 + 0x168) = local_8;
  *(float *)(iVar3 + 0x158) = local_18[0];
  *(float *)(iVar3 + 0x15c) = fVar4;
  *(float *)(iVar3 + 0x160) = fVar4;
  *(float *)(iVar3 + 0x164) = local_18[0];
  *(float *)(iVar3 + 0x16c) = local_4;
  local_18[3] = local_18[0];
  FUN_005734f0();
  FUN_0056bf90(0,1);
  FUN_00572e30(iVar2 + 0x1c);
  FUN_0056bf90(0,1);
  uVar9 = *(uint *)(param_1 + 0x58);
  piVar5 = *(int **)(*(int *)(param_1 + 0xa0) + 0x1b4);
  if (uVar9 == 0) {
    uVar9 = 0;
  }
  else {
    cVar8 = FUN_00407a70(&DAT_00666a30);
    uVar9 = -(uint)(cVar8 != '\0') & uVar9;
  }
  (**(code **)(*piVar5 + 0x3c))(uVar9);
  FUN_0045fd70(0,0);
  local_1c = 1.0;
  local_18[0] = 1.0;
  local_18[1] = 1.0;
  (**(code **)(*piVar5 + 0x6c))(&local_1c);
  FUN_00571960(5);
  puVar6 = (undefined4 *)piVar5[2];
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  iVar3 = *(int *)(param_1 + 0xac);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (piVar5[2] != 0) {
    FUN_004019a0();
  }
  piVar5[2] = iVar3;
  FUN_00571990();
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  puVar7 = (undefined4 *)piVar5[2];
  if (puVar7 != (undefined4 *)0x0) {
    piVar1 = puVar7 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar7 != (undefined4 *)0x0)) {
      (**(code **)*puVar7)(1);
    }
  }
  piVar5[2] = (int)puVar6;
  if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
    *(ushort *)(iVar2 + 0x14) = *(ushort *)(iVar2 + 0x14) & 0xfffe;
  }
  else {
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  }
  local_20 = 0.0;
  local_1c = 0.0;
  local_18[0] = 0.0;
  (**(code **)(*piVar5 + 0x6c))(&local_20);
  (**(code **)(*piVar5 + 0x3c))(0);
  FUN_0056bf90(0,1);
  if (puVar6 != (undefined4 *)0x0) {
    piVar5 = puVar6 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*puVar6)(1);
    }
  }
  return;
}


