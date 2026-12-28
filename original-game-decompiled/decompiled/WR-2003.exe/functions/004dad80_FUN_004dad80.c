
/* ==== FUN_004dad80 @ 004dad80 ==== 
 * signature: undefined FUN_004dad80(void)
 * body: 004dad80-004db12d
 */

void FUN_004dad80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  float local_88;
  float local_84;
  float local_80;
  char local_7c [4];
  char local_78 [2];
  char local_76;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  char local_4c [4];
  char local_48 [4];
  char local_44;
  char local_40 [4];
  char local_3c [4];
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28 [4];
  float local_24 [6];
  float local_c;
  
  local_2c = (char  [4])s_ambient_0064602c._0_4_;
  local_28 = (char  [4])s_ambient_0064602c._4_4_;
  local_34 = (char  [4])s_diffuse_00646024._0_4_;
  local_30 = (char  [4])s_diffuse_00646024._4_4_;
  local_7c = (char  [4])s_dimmer_0064601c._0_4_;
  local_78 = (char  [2])s_dimmer_0064601c._4_2_;
  local_76 = s_dimmer_0064601c[6];
  local_40 = (char  [4])s_direction_0064432c._0_4_;
  local_3c = (char  [4])s_direction_0064432c._4_4_;
  local_38._0_2_ = s_direction_0064432c._8_2_;
  local_4c = (char  [4])s_position_00646010._0_4_;
  local_48 = (char  [4])s_position_00646010._4_4_;
  local_44 = s_position_00646010[8];
  iVar2 = FUN_00423d90();
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0057a660();
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
  }
  FUN_0058f710(s_CVehicleLighting__CreateSun_00645ff4);
  FUN_0047a670(local_2c,s_0_0_0_00642ca8);
  fVar7 = (float10)FUN_0047b4a0(2);
  fVar8 = (float10)FUN_0047b4a0(1);
  fVar9 = (float10)FUN_0047b4a0(0);
  local_68 = (float)fVar9;
  local_64 = (float)fVar8;
  local_60 = (float)fVar7;
  FUN_0047a670(local_34,s_1_1_1_0063a46c);
  fVar7 = (float10)FUN_0047b4a0(2);
  fVar8 = (float10)FUN_0047b4a0(1);
  fVar9 = (float10)FUN_0047b4a0(0);
  local_58 = (float)fVar9;
  local_54 = (float)fVar8;
  local_50 = (float)fVar7;
  fVar7 = (float10)FUN_0047b000(local_7c,0x3f800000);
  local_5c = (float)fVar7;
  FUN_0047a670(local_40,s_0_0_0_00642ca8);
  fVar7 = (float10)FUN_0047b4a0(2);
  fVar8 = (float10)FUN_0047b4a0(1);
  fVar9 = (float10)FUN_0047b4a0(0);
  fVar10 = (float10)FUN_00408830();
  if (fVar10 <= (float10)1e-06) {
    local_88 = 0.0;
    local_84 = 0.0;
    local_80 = 0.0;
  }
  else {
    fVar10 = (float10)1.0 / fVar10;
    local_88 = (float)(fVar10 * (float10)(float)fVar9);
    local_84 = (float)((float10)(float)fVar8 * fVar10);
    local_80 = (float)((float10)(float)fVar7 * fVar10);
  }
  FUN_0047a670(local_4c,s_0_0_0_00642ca8);
  fVar7 = (float10)FUN_0047b4a0(2);
  fVar8 = (float10)FUN_0047b4a0(1);
  fVar9 = (float10)FUN_0047b4a0(0);
  puVar3[0x41] = local_68;
  puVar3[0x42] = local_64;
  puVar3[0x43] = local_60;
  puVar3[0x44] = local_58;
  puVar3[0x45] = local_54;
  iVar2 = puVar3[0x3c];
  puVar3[0x46] = local_50;
  puVar3[0x3c] = iVar2 + 2;
  puVar3[0x47] = DAT_00666b40;
  puVar3[0x48] = DAT_00666b44;
  puVar3[0x49] = DAT_00666b48;
  puVar3[0x40] = local_5c;
  puVar3[0x3c] = iVar2 + 4;
  local_74 = (float)fVar9;
  puVar3[0x14] = local_74;
  puVar3[0x15] = (float)fVar8;
  puVar3[0x16] = (float)fVar7;
  pfVar5 = (float *)&DAT_00667038;
  pfVar6 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_24[0] = local_88;
  local_24[3] = local_84;
  local_c = local_80;
  pfVar5 = local_24;
  pfVar6 = (float *)(puVar3 + 0xb);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_70 = (float)fVar8;
  local_6c = (float)fVar7;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 8) + 0x9c))(puVar3,1);
  FUN_00477f50(&DAT_00639bfc);
  uVar14 = 0;
  pTVar13 = &CDaviGameObjectSunType::RTTI_Type_Descriptor;
  pTVar12 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar11 = 0;
  uVar4 = FUN_0049db10(&stack0xffffff68);
  FUN_005587e1(uVar4,uVar11,pTVar12,pTVar13,uVar14);
  FUN_004780a0();
  uVar4 = FUN_004a6b60(puVar3,0,param_1);
  FUN_0049de60(uVar4);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


