
/* ==== FUN_004d6d30 @ 004d6d30 ==== 
 * signature: undefined FUN_004d6d30(void)
 * body: 004d6d30-004d70d9
 */

void FUN_004d6d30(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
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
  undefined4 local_34;
  undefined *local_30;
  char local_2c [4];
  char local_28 [4];
  float local_24 [6];
  float local_c;
  
  local_2c = (char  [4])s_ambient_00637c0c._0_4_;
  local_28 = (char  [4])s_ambient_00637c0c._4_4_;
  local_34 = DAT_00637c04;
  local_30 = PTR_DAT_00637c08;
  local_7c = (char  [4])s_dimmer_00637bfc._0_4_;
  local_78 = (char  [2])s_dimmer_00637bfc._4_2_;
  local_76 = s_dimmer_00637bfc[6];
  local_40 = (char  [4])s_direction_00635fac._0_4_;
  local_3c = (char  [4])s_direction_00635fac._4_4_;
  local_38._0_2_ = s_direction_00635fac._8_2_;
  local_4c = (char  [4])s_position_00637bf0._0_4_;
  local_48 = (char  [4])s_position_00637bf0._4_4_;
  local_44 = s_position_00637bf0[8];
  iVar1 = thunk_FUN_00479a60();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00575080();
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
  }
  FUN_00588aa0(s_CVehicleLighting__CreateSun_00637bd4);
  FUN_00478330(local_2c,s_0_0_0_006349a8);
  fVar6 = (float10)FUN_00479140(2);
  fVar7 = (float10)FUN_00479140(1);
  fVar8 = (float10)FUN_00479140(0);
  local_68 = (float)fVar8;
  local_64 = (float)fVar7;
  local_60 = (float)fVar6;
  FUN_00478330(&local_34,s_1_1_1_0062c3dc);
  fVar6 = (float10)FUN_00479140(2);
  fVar7 = (float10)FUN_00479140(1);
  fVar8 = (float10)FUN_00479140(0);
  local_58 = (float)fVar8;
  local_54 = (float)fVar7;
  local_50 = (float)fVar6;
  fVar6 = (float10)FUN_00478ca0(local_7c,0x3f800000);
  local_5c = (float)fVar6;
  FUN_00478330(local_40,s_0_0_0_006349a8);
  fVar6 = (float10)FUN_00479140(2);
  fVar7 = (float10)FUN_00479140(1);
  fVar8 = (float10)FUN_00479140(0);
  fVar9 = (float10)FUN_00408710();
  if (fVar9 <= (float10)1e-06) {
    local_88 = 0.0;
    local_84 = 0.0;
    local_80 = 0.0;
  }
  else {
    fVar9 = (float10)1.0 / fVar9;
    local_88 = (float)((float10)(float)fVar8 * fVar9);
    local_84 = (float)((float10)(float)fVar7 * fVar9);
    local_80 = (float)(fVar9 * (float10)(float)fVar6);
  }
  FUN_00478330(local_4c,s_0_0_0_006349a8);
  fVar6 = (float10)FUN_00479140(2);
  fVar7 = (float10)FUN_00479140(1);
  fVar8 = (float10)FUN_00479140(0);
  puVar2[0x41] = local_68;
  puVar2[0x42] = local_64;
  puVar2[0x43] = local_60;
  puVar2[0x44] = local_58;
  puVar2[0x45] = local_54;
  iVar1 = puVar2[0x3c];
  puVar2[0x46] = local_50;
  puVar2[0x3c] = iVar1 + 2;
  puVar2[0x47] = DAT_00658500;
  puVar2[0x48] = DAT_00658504;
  puVar2[0x49] = DAT_00658508;
  puVar2[0x40] = local_5c;
  puVar2[0x3c] = iVar1 + 4;
  local_74 = (float)fVar8;
  puVar2[0x14] = local_74;
  puVar2[0x15] = (float)fVar7;
  puVar2[0x16] = (float)fVar6;
  pfVar4 = (float *)&DAT_006589b4;
  pfVar5 = local_24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_24[0] = local_88;
  local_24[3] = local_84;
  local_c = local_80;
  pfVar4 = local_24;
  pfVar5 = (float *)(puVar2 + 0xb);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  local_70 = (float)fVar7;
  local_6c = (float)fVar6;
  (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 8) + 0x9c))(puVar2,1);
  FUN_00475d20(&DAT_0062bb9c);
  uVar13 = 0;
  pTVar12 = &CDaviGameObjectSunType::RTTI_Type_Descriptor;
  pTVar11 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar10 = 0;
  uVar3 = FUN_0049b400(&stack0xffffff68);
  FUN_00552c91(uVar3,uVar10,pTVar11,pTVar12,uVar13);
  FUN_00475e70();
  uVar3 = FUN_004a4630(puVar2,0,param_1);
  FUN_0049b750(uVar3);
  iVar1 = puVar2[1];
  puVar2[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)*puVar2)(1);
  }
  return;
}


