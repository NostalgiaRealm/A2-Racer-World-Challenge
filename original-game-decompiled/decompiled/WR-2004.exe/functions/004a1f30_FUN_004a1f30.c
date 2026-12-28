
/* ==== FUN_004a1f30 @ 004a1f30 ==== 
 * signature: undefined FUN_004a1f30(void)
 * body: 004a1f30-004a2860
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004a1f30(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,uint param_6)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  float10 fVar18;
  undefined1 local_75;
  undefined1 local_70 [4];
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  float local_4c;
  undefined1 local_48 [4];
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int local_14;
  ushort local_10;
  ushort local_e;
  int local_c;
  ushort local_8;
  ushort local_6;
  char local_4;
  
  if ((*(uint *)(param_2 + 8) >> 3 & 1) == 0) {
    local_60 = 0;
  }
  else {
    local_60 = *(int *)(param_2 + 0x6c);
  }
  FUN_004774d0(s_Physics_0062ce34);
  uVar4 = FUN_00478510(s_debug_00634a1c,*(undefined1 *)(param_1 + 8));
  *(undefined1 *)(param_1 + 8) = uVar4;
  FUN_00478720(local_70,s_geometryname_00634a0c,&DAT_00654ebc);
  local_75 = FUN_00478510(s_isBall_00634a04,0);
  uVar4 = FUN_00478510(s_CollisionEnabled_006349f0,1);
  cVar5 = FUN_00478510(s_isPartOfPile_006349e0,0);
  fVar18 = (float10)FUN_004785c0(&DAT_006349d8,0x41200000);
  local_44 = (float)fVar18;
  FUN_00478720(&local_6c,&DAT_00633ecc,&DAT_006349d0);
  FUN_00478720(&local_58,&DAT_00633eac,&DAT_00631468);
  cVar6 = FUN_00478510(s_IsDrivable_00633eb4,1);
  cVar7 = FUN_00478510(s_IsSolid_00633ed4,0);
  piVar10 = &local_5c;
  FUN_00478330(s_material_0062c430,&DAT_00654ebc);
  FUN_00479110(piVar10);
  FUN_00478720(&local_68,s_TrackOptSkinID_006349c0,&DAT_00654ebc);
  FUN_00478510(s_ExcludeGeometry_006349b0,0);
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  FUN_00478330(s_MassCenterShift_00634998,s_0_0_0_006349a8);
  iVar8 = FUN_004791a0();
  if (iVar8 == 3) {
    fVar18 = (float10)FUN_00479140(0);
    local_40 = (float)fVar18;
    fVar18 = (float10)FUN_00479140(1);
    local_3c = (float)fVar18;
    fVar18 = (float10)FUN_00479140(2);
    local_38 = (float)fVar18;
  }
  if (*(short *)(local_68 + 2) != 0) {
    FUN_00475f90(&local_6c);
  }
  local_4c = *(float *)(local_60 + 0x28);
  iVar8 = __strcmpi((char *)(local_58 + 6),s_floor_00633ea4);
  bVar17 = iVar8 != 0;
  iVar8 = __strcmpi((char *)(local_58 + 6),s_frozen_00634990);
  if (cVar6 == '\0') {
    param_6 = param_6 | 2;
  }
  if (cVar7 != '\0') {
    param_6 = param_6 | 4;
  }
  local_64 = 0;
  iVar9 = local_64;
  if (*(int *)(param_4 + 0x3c) != 0) {
    if ((bVar17) || (cVar6 != '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((*(short *)(local_5c + 2) == 0) && (bVar17)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar2) {
      FUN_00475d20(PTR_s_rails_00633d20);
      iVar9 = FUN_00494420(local_54);
      if (iVar9 == 0) {
        FUN_00475d20(PTR_s_DefaultMaterial_00633cfc);
        iVar9 = FUN_00494420(&local_64);
        FUN_00475e70();
      }
      local_64 = iVar9;
      FUN_00475e70();
      iVar9 = local_64;
    }
    else if (bVar3) {
      FUN_00475d20(PTR_s_debris_00633d24);
      iVar9 = FUN_00494420(local_50);
      if (iVar9 == 0) {
        FUN_00475d20(PTR_s_DefaultMaterial_00633cfc);
        iVar9 = FUN_00494420(local_54);
        FUN_00475e70();
      }
      local_64 = iVar9;
      FUN_00475e70();
      iVar9 = local_64;
    }
    else {
      iVar9 = FUN_00494420(&local_5c);
      if (iVar9 == 0) {
        FUN_00475d20(PTR_s_DefaultMaterial_00633cfc);
        iVar9 = FUN_00494420(local_50);
        FUN_00475e70();
      }
    }
  }
  local_64 = iVar9;
  FUN_00475cf0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004abcf0(local_60);
  if (*(short *)(local_68 + 2) == 0) {
    FUN_004abd20();
    uVar14 = FUN_00475d20(&DAT_00634988);
    uVar14 = FUN_00475820(local_50,uVar14);
    FUN_00475eb0(uVar14);
    FUN_00475e70();
    FUN_00475e70();
  }
  else {
    FUN_00475eb0(&local_68);
  }
  iVar9 = FUN_00493f60(local_70);
  *(int *)(param_1 + 0x10) = iVar9;
  uVar13 = 0;
  if (iVar9 == 0) {
    uVar14 = 1;
    iVar9 = __strcmpi((char *)(local_6c + 6),&DAT_006349d0);
    if (iVar9 != 0) {
      iVar9 = __strcmpi((char *)(local_6c + 6),&DAT_00634984);
      if (iVar9 == 0) {
        uVar14 = 0;
      }
      else {
        iVar9 = __strcmpi((char *)(local_6c + 6),s_triangles_00633ec0);
        if (iVar9 == 0) {
          uVar14 = 3;
        }
        else {
          iVar9 = __strcmpi((char *)(local_6c + 6),&DAT_0063497c);
          if (iVar9 == 0) {
            uVar14 = 2;
          }
        }
      }
    }
    local_28 = local_4c + local_4c;
    local_24 = local_28;
    local_20 = local_28;
    switch(uVar14) {
    case 0:
      local_34 = 0x3f800000;
      local_30 = 0x3f800000;
      local_2c = 0x3f800000;
      uVar14 = FUN_00494000(local_70,0,local_28,local_28,local_28,0x3f800000,0x3f800000,0x3f800000);
      *(undefined4 *)(param_1 + 0x10) = uVar14;
      break;
    case 1:
      if (local_4 == '\0') {
        FUN_004ac6e0(local_1c);
        local_4 = '\x01';
      }
      if ((local_10 == 0) && (iVar9 = 0, local_8 != 0)) {
        do {
          FUN_004ac0e0(*(undefined4 *)(local_c + iVar9 * 4),2,1);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)local_8);
      }
      uVar14 = FUN_004941c0(local_70,local_10,local_14);
      *(undefined4 *)(param_1 + 0x10) = uVar14;
      uVar13 = local_10;
      break;
    case 2:
      *(undefined4 *)(param_1 + 0x10) = 0;
      local_75 = 1;
      break;
    case 3:
      if (local_4 == '\0') {
        FUN_004ac6e0(local_1c);
        local_4 = '\x01';
      }
      if ((local_10 == 0) && (iVar9 = 0, local_8 != 0)) {
        do {
          FUN_004ac0e0(*(undefined4 *)(local_c + iVar9 * 4),1,1);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)local_8);
      }
      local_28 = 1.0;
      local_24 = 1.0;
      local_20 = 1.0;
      local_34 = 0x3f800000;
      local_30 = 0x3f800000;
      local_2c = 0x3f800000;
      uVar14 = FUN_00494000(local_70,4,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,
                            0x3f800000);
      *(undefined4 *)(param_1 + 0x10) = uVar14;
      FUN_0048db60();
      uVar11 = (uint)local_10;
      iVar9 = 0;
      if (uVar11 / 3 != 0) {
        iVar12 = 0;
        do {
          iVar1 = iVar12 + local_14;
          FUN_0048dbb0(iVar1,iVar1 + 0xc,iVar1 + 0x18);
          uVar11 = (uint)local_10;
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 0x24;
        } while (iVar9 < (int)(uVar11 / 3));
      }
      FUN_0048dd80(CONCAT31((int3)(uVar11 >> 8),bVar17));
      uVar13 = local_10;
    }
    DAT_00657224 = DAT_00657224 + 1;
    DAT_00657228 = DAT_00657228 + (uint)(0x32 < uVar13);
  }
  else {
    _DAT_0065722c = _DAT_0065722c + 1;
  }
  if ((*(uint *)(*(int *)(param_1 + 4) + 8) >> 3 & 1) == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c);
  }
  piVar10 = (int *)FUN_00489760(local_50,uVar14);
  FUN_00475330(local_48,s__sTemplate_00634970,*piVar10 + 6);
  FUN_00475e70();
  iVar9 = *(int *)(param_1 + 0xc);
  FUN_00475eb0(local_48);
  FUN_0042aa70(*(int *)(iVar9 + 0x58) + 6);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb0) = *(undefined4 *)(param_1 + 4);
  *(float *)(*(int *)(param_1 + 0xc) + 0x1c) = local_44;
  *(int *)(*(int *)(param_1 + 0xc) + 0x18) = local_64;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x68) = *(undefined4 *)(param_1 + 0x10);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x60) = local_75;
  *(float *)(*(int *)(param_1 + 0xc) + 100) = local_4c;
  if ((*(uint *)(*(int *)(param_1 + 4) + 8) >> 3 & 1) == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x6c);
  }
  puVar15 = (undefined4 *)(iVar9 + 0x2c);
  puVar16 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x78);
  for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar16 = *puVar15;
    puVar15 = puVar15 + 1;
    puVar16 = puVar16 + 1;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x20) = 1;
  iVar9 = *(int *)(param_1 + 0xc);
  *(float *)(iVar9 + 0x9c) = local_40;
  *(float *)(iVar9 + 0xa0) = local_3c;
  *(float *)(iVar9 + 0xa4) = local_38;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x38) = 0x3d4ccccd;
  iVar9 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar9 + 0x3c) = 0x3f19999a;
  *(undefined4 *)(iVar9 + 0x40) = 0x3f19999a;
  *(undefined4 *)(iVar9 + 0x44) = 0x3f19999a;
  *(bool *)(*(int *)(param_1 + 0xc) + 0xa9) = iVar8 != 0;
  *(uint *)(*(int *)(param_1 + 0xc) + 0x10) = (uint)!bVar17;
  *(uint *)(*(int *)(param_1 + 0xc) + 0x14) = (uint)(cVar5 != '\0');
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xa8) = uVar4;
  *(code **)(*(int *)(param_1 + 0xc) + 0xac) = FUN_004a2880;
  FUN_0048e710(param_6);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb4) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb8) = 0;
  DAT_0065721c = DAT_0065721c + 1;
  FUN_00475e70();
  FUN_00479a20(local_c,(uint)local_6 << 2);
  local_8 = 0;
  local_6 = 0;
  local_c = 0;
  FUN_00479a20(local_14,(uint)local_e * 0xc);
  local_10 = 0;
  local_e = 0;
  local_14 = 0;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


