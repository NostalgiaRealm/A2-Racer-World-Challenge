
/* ==== FUN_004b93f0 @ 004b93f0 ==== 
 * signature: undefined FUN_004b93f0(void)
 * body: 004b93f0-004b98bf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004b93f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 *puVar8;
  undefined8 local_48;
  float local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_004783d0(local_34,param_1 + 0xac);
  FUN_00479ef0(&DAT_00639bfc);
  fVar7 = (float10)FUN_0047b000(s_MinVertexColorIntensity_0064436c,0x3f000000);
  if (fVar7 <= (float10)1.0) {
    if ((float10)0.0 <= fVar7) {
      _DAT_00643fac = (float)fVar7;
    }
    else {
      _DAT_00643fac = 0.0;
    }
  }
  else {
    _DAT_00643fac = 1.0;
  }
  FUN_00477f50(s_data_bitmaps_TarSpec_nif_00644350);
  FUN_0047ad10(local_3c,s_SpecularMapPath_00644340,local_38);
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar4 = FUN_00423d90(0x10);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_004bc860();
    }
    FUN_0041bb00(uVar5);
  }
  uVar5 = FUN_0048a460(local_3c);
  FUN_0047a670(s_direction_0064432c,s_1_0_0_00644338);
  fVar7 = (float10)FUN_0047b4a0(2);
  fVar1 = (float)fVar7;
  fVar7 = (float10)FUN_0047b4a0(1);
  local_48 = (double)CONCAT44(local_48._4_4_,(float)fVar7);
  fVar7 = (float10)FUN_0047b4a0(0);
  local_30 = (float)fVar7;
  local_24 = DAT_00666fa8;
  local_2c = (float)local_48;
  local_20 = DAT_00666fac;
  local_1c = DAT_00666fb0;
  local_28 = fVar1;
  if (((DAT_00666fa8 == local_30) && (DAT_00666fac == (float)local_48)) && (DAT_00666fb0 == fVar1))
  {
    fVar2 = ABS((float)local_48);
    local_48 = (double)fVar2;
    if (fVar2 <= ABS(local_30)) {
      if (fVar2 <= ABS(fVar1)) {
        puVar8 = &DAT_00666c68;
      }
      else {
        puVar8 = &DAT_00666fa8;
      }
    }
    else if (ABS(local_30) <= ABS(fVar1)) {
      puVar8 = &DAT_00666a88;
    }
    else {
      puVar8 = &DAT_00666fa8;
    }
    FUN_0040de90(&local_48,puVar8);
    local_24 = (float)local_48;
    local_20 = local_48._4_4_;
    local_1c = local_40;
  }
  fVar7 = (float10)FUN_00408830();
  if (fVar7 <= (float10)1e-06) {
    local_30 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
  }
  else {
    fVar7 = (float10)1.0 / fVar7;
    local_30 = (float)(fVar7 * (float10)local_30);
    local_2c = (float)((float10)local_2c * fVar7);
    local_28 = (float)((float10)local_28 * fVar7);
  }
  FUN_0040e7d0(local_1c * local_2c - local_20 * local_28,local_28 * local_24 - local_1c * local_30,
               local_20 * local_30 - local_2c * local_24);
  fVar7 = (float10)FUN_00408830();
  local_48 = (double)CONCAT44(local_48._4_4_,(float)fVar7);
  if (fVar7 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(&local_24,(float)fVar7);
  }
  FUN_0040e7d0(local_20 * local_28 - local_1c * local_2c,local_1c * local_30 - local_24 * local_28,
               local_24 * local_2c - local_20 * local_30);
  fVar7 = (float10)FUN_00408830();
  local_48 = (double)CONCAT44(local_48._4_4_,(float)fVar7);
  if (fVar7 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(&local_18,(float)fVar7);
  }
  fVar3 = local_30;
  local_40 = local_28;
  fVar1 = -local_28;
  local_48 = (double)CONCAT44(local_2c,local_30);
  fVar2 = -local_2c;
  local_30 = (float)local_18;
  local_2c = (float)local_14;
  local_28 = (float)local_10;
  FUN_0040e7d0(-fVar3,fVar2,fVar1);
  *(undefined4 *)(param_1 + 0x48) = local_30;
  *(float *)(param_1 + 0x54) = local_2c;
  *(float *)(param_1 + 0x60) = local_28;
  *(undefined4 *)(param_1 + 0x4c) = local_18;
  *(undefined4 *)(param_1 + 0x58) = local_14;
  *(undefined4 *)(param_1 + 100) = local_10;
  *(float *)(param_1 + 0x50) = local_24;
  *(float *)(param_1 + 0x5c) = local_20;
  *(float *)(param_1 + 0x68) = local_1c;
  iVar4 = FUN_00423d90(0x1a4);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005a0850();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x44) = iVar4;
  *(undefined4 *)(iVar4 + 0x170) = 2;
  FUN_005a0b40();
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x16c) = 2;
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x168) = 0;
  FUN_004b98c0(0x3f800000);
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x164) = 1;
  FUN_004e1fd0(uVar5);
  puVar8 = (undefined4 *)(param_1 + 0x48);
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x44) + 0x2c);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_004b9910(1);
  (**(code **)(**(int **)(param_1 + 0x44) + 0x60))(0xbf800000,1);
  FUN_004780a0();
  FUN_004780a0();
  FUN_0041bad0();
  return;
}


