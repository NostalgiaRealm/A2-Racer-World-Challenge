
/* ==== FUN_006007f0 @ 006007f0 ==== 
 * signature: undefined FUN_006007f0(void)
 * body: 006007f0-00600b70
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006007f0(int param_1)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int unaff_EBX;
  int unaff_EBP;
  float *pfVar12;
  float *pfVar13;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18 [4];
  float local_8;
  float local_4;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  local_30 = *(float *)(iVar4 + 0x1c);
  local_2c = *(float *)(iVar4 + 0x20);
  local_28 = *(float *)(iVar4 + 0x24);
  FUN_0041b2e0(iVar4);
  FUN_004fa7b0(*(float *)(param_1 + 0xc0) * 65535.0,*(float *)(param_1 + 0xc4) * 65535.0,
               *(float *)(param_1 + 200) * 65535.0);
  FUN_004fa7b0(local_24 + local_30,local_2c + local_20,local_28 + local_1c);
  iVar5 = *(int *)(param_1 + 0xa0);
  *(float *)(iVar5 + 0x50) = local_18[0];
  *(float *)(iVar5 + 0x54) = local_18[1];
  *(float *)(iVar5 + 0x58) = local_18[2];
  FUN_005668b0(0,1);
  FUN_004fa7b0(-*(float *)(param_1 + 0xe0),-*(float *)(param_1 + 0xe4),-*(float *)(param_1 + 0xe8));
  FUN_0056d9c0(&local_30,local_18);
  FUN_005668b0(0,1);
  iVar5 = *(int *)(param_1 + 0xa0);
  FUN_004fa7b0(local_30 - *(float *)(iVar5 + 0x84),local_2c - *(float *)(iVar5 + 0x88),
               local_28 - *(float *)(iVar5 + 0x8c));
  fVar2 = *(float *)(iVar4 + 0x28);
  pfVar12 = (float *)(iVar5 + 0x158);
  pfVar13 = local_18;
  for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  }
  fVar2 = (fVar2 / SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c)) * 1.05;
  local_18[0] = -fVar2;
  if (local_8 < local_4 / _DAT_006436ec) {
    local_8 = local_4 / _DAT_006436ec;
  }
  if (local_8 < _DAT_006436e8) {
    local_8 = _DAT_006436e8;
  }
  *(float *)(iVar5 + 0x168) = local_8;
  *(float *)(iVar5 + 0x158) = local_18[0];
  *(float *)(iVar5 + 0x15c) = fVar2;
  *(float *)(iVar5 + 0x160) = fVar2;
  *(float *)(iVar5 + 0x164) = local_18[0];
  *(float *)(iVar5 + 0x16c) = local_4;
  local_18[3] = local_18[0];
  FUN_0056df90();
  FUN_005668b0(0,1);
  FUN_0056d8d0(iVar4 + 0x1c);
  FUN_005668b0(0,1);
  uVar10 = *(uint *)(param_1 + 0x58);
  piVar6 = *(int **)(*(int *)(param_1 + 0xa0) + 0x1b4);
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else {
    cVar9 = FUN_004079d0(&DAT_00658408);
    uVar10 = -(uint)(cVar9 != '\0') & uVar10;
  }
  (**(code **)(*piVar6 + 0x3c))(uVar10);
  bVar3 = *(byte *)(unaff_EBX + 0x14);
  FUN_0045e3b0(0,0);
  local_1c = 1.0;
  local_18[0] = 1.0;
  local_18[1] = 1.0;
  (**(code **)(*piVar6 + 0x6c))(&local_1c);
  FUN_0056c4f0(5);
  puVar7 = (undefined4 *)piVar6[2];
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + 1;
  }
  iVar4 = *(int *)(param_1 + 0xac);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (piVar6[2] != 0) {
    FUN_00401960();
  }
  piVar6[2] = iVar4;
  FUN_0056c520();
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + 1;
  }
  puVar8 = (undefined4 *)piVar6[2];
  if (puVar8 != (undefined4 *)0x0) {
    piVar1 = puVar8 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar8)(1);
    }
  }
  piVar6[2] = (int)puVar7;
  if ((bVar3 & 1) == 0) {
    *(byte *)(unaff_EBP + 0x14) = *(byte *)(unaff_EBP + 0x14) & 0xfe;
  }
  else {
    *(byte *)(unaff_EBP + 0x14) = *(byte *)(unaff_EBP + 0x14) | 1;
  }
  local_20 = 0.0;
  local_1c = 0.0;
  local_18[0] = 0.0;
  (**(code **)(*piVar6 + 0x6c))(&local_20);
  (**(code **)(*piVar6 + 0x3c))(0);
  FUN_005668b0(0,1);
  if (puVar7 != (undefined4 *)0x0) {
    piVar6 = puVar7 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar7)(1);
    }
  }
  return;
}


