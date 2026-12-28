
/* ==== FUN_004b5f90 @ 004b5f90 ==== 
 * signature: undefined FUN_004b5f90(void)
 * body: 004b5f90-004b6467
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004b5f90(int param_1)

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
  
  FUN_00476190(local_34,param_1 + 0xac);
  FUN_00477bd0(&DAT_0062bb9c);
  fVar7 = (float10)FUN_00478ca0(s_MinVertexColorIntensity_00635fec,0x3f000000);
  if (fVar7 <= (float10)1.0) {
    if ((float10)0.0 <= fVar7) {
      _DAT_00635c40 = (float)fVar7;
    }
    else {
      _DAT_00635c40 = 0.0;
    }
  }
  else {
    _DAT_00635c40 = 1.0;
  }
  FUN_00475d20(s_data_bitmaps_TarSpec_nif_00635fd0);
  FUN_004789b0(local_3c,s_SpecularMapPath_00635fc0,local_38);
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar4 = thunk_FUN_00479a60(0x10);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_004b92b0();
    }
    FUN_0041b330(uVar5);
  }
  uVar5 = FUN_004883f0(local_3c);
  FUN_00478330(s_direction_00635fac,s_1_0_0_00635fb8);
  fVar7 = (float10)FUN_00479140(2);
  fVar1 = (float)fVar7;
  fVar7 = (float10)FUN_00479140(1);
  local_48 = (double)CONCAT44(local_48._4_4_,(float)fVar7);
  fVar7 = (float10)FUN_00479140(0);
  local_30 = (float)fVar7;
  local_24 = DAT_0065892c;
  local_2c = (float)local_48;
  local_20 = DAT_00658930;
  local_1c = DAT_00658934;
  local_28 = fVar1;
  if (((DAT_0065892c == local_30) && (DAT_00658930 == (float)local_48)) && (DAT_00658934 == fVar1))
  {
    fVar2 = ABS((float)local_48);
    local_48 = (double)fVar2;
    if (fVar2 <= ABS(local_30)) {
      if (fVar2 <= ABS(fVar1)) {
        puVar8 = &DAT_00658610;
      }
      else {
        puVar8 = &DAT_0065892c;
      }
    }
    else if (ABS(local_30) <= ABS(fVar1)) {
      puVar8 = &DAT_00658460;
    }
    else {
      puVar8 = &DAT_0065892c;
    }
    FUN_0040dc90(&local_48,puVar8);
    local_24 = (float)local_48;
    local_20 = local_48._4_4_;
    local_1c = local_40;
  }
  fVar7 = (float10)FUN_00408710();
  if (fVar7 <= (float10)1e-06) {
    local_30 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
  }
  else {
    fVar7 = (float10)1.0 / fVar7;
    local_30 = (float)((float10)local_30 * fVar7);
    local_2c = (float)((float10)local_2c * fVar7);
    local_28 = (float)((float10)local_28 * fVar7);
  }
  FUN_004fa7b0(local_1c * local_2c - local_20 * local_28,local_28 * local_24 - local_1c * local_30,
               local_20 * local_30 - local_2c * local_24);
  fVar7 = (float10)FUN_00408710();
  local_48 = (double)CONCAT44(local_48._4_4_,(float)fVar7);
  if (fVar7 <= (float10)1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(&local_24,(float)fVar7);
  }
  FUN_004fa7b0(local_20 * local_28 - local_1c * local_2c,local_1c * local_30 - local_24 * local_28,
               local_24 * local_2c - local_20 * local_30);
  fVar7 = (float10)FUN_00408710();
  local_48 = (double)CONCAT44(local_48._4_4_,(float)fVar7);
  if (fVar7 <= (float10)1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(&local_18,(float)fVar7);
  }
  fVar3 = local_30;
  local_40 = local_28;
  fVar1 = -local_28;
  fVar2 = -local_2c;
  local_48 = (double)CONCAT44(local_2c,local_30);
  local_30 = (float)local_18;
  local_2c = (float)local_14;
  local_28 = (float)local_10;
  FUN_004fa7b0(-fVar3,fVar2,fVar1);
  *(undefined4 *)(param_1 + 0x48) = local_30;
  *(float *)(param_1 + 0x54) = local_2c;
  *(float *)(param_1 + 0x60) = local_28;
  *(undefined4 *)(param_1 + 0x4c) = local_18;
  *(undefined4 *)(param_1 + 0x58) = local_14;
  *(undefined4 *)(param_1 + 100) = local_10;
  *(float *)(param_1 + 0x50) = local_24;
  *(float *)(param_1 + 0x5c) = local_20;
  *(float *)(param_1 + 0x68) = local_1c;
  iVar4 = thunk_FUN_00479a60(0x1a4);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_005997d0();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x44) = iVar4;
  *(undefined4 *)(iVar4 + 0x170) = 2;
  FUN_00599ac0();
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x16c) = 2;
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x168) = 0;
  FUN_004b6470(0x3f800000);
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x164) = 1;
  FUN_004f72f0(uVar5);
  puVar8 = (undefined4 *)(param_1 + 0x48);
  puVar6 = (undefined4 *)(*(int *)(param_1 + 0x44) + 0x2c);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_004b64d0(1);
  (**(code **)(**(int **)(param_1 + 0x44) + 0x60))(0xbf800000,1);
  FUN_00475e70();
  FUN_00475e70();
  FUN_0041b5d0();
  return;
}


