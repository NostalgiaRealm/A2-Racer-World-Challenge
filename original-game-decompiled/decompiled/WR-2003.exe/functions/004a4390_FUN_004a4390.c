
/* ==== FUN_004a4390 @ 004a4390 ==== 
 * signature: undefined FUN_004a4390(void)
 * body: 004a4390-004a4ced
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004a4390(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,uint param_6)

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
  undefined4 *puVar14;
  undefined4 uVar15;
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
  int local_54;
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
  ushort uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;
  ushort local_8;
  undefined2 uStack_6;
  char local_4;
  
  if ((*(uint *)(param_2 + 8) >> 3 & 1) == 0) {
    local_60 = 0;
  }
  else {
    local_60 = *(int *)(param_2 + 0x6c);
  }
  FUN_004797f0(s_Physics_0063af00);
  uVar4 = FUN_0047a860(s_debug_00642d1c,*(undefined1 *)(param_1 + 8));
  *(undefined1 *)(param_1 + 8) = uVar4;
  FUN_0047aa70(local_70,s_geometryname_00642d0c,&DAT_006633a4);
  local_75 = FUN_0047a860(s_isBall_00642d04,0);
  uVar4 = FUN_0047a860(s_CollisionEnabled_00642cf0,1);
  cVar5 = FUN_0047a860(s_isPartOfPile_00642ce0,0);
  fVar18 = (float10)FUN_0047a910(&DAT_00642cd8,0x41200000);
  local_44 = (float)fVar18;
  FUN_0047aa70(&local_6c,&DAT_006421d0,&DAT_00642cd0);
  FUN_0047aa70(&local_58,&DAT_006421b0,&DAT_0063f704);
  cVar6 = FUN_0047a860(s_IsDrivable_006421b8,1);
  cVar7 = FUN_0047a860(s_IsSolid_006421d8,0);
  piVar10 = &local_5c;
  FUN_0047a670(s_material_0063a4c0,&DAT_006633a4);
  FUN_0047b470(piVar10);
  FUN_0047aa70(&local_68,s_TrackOptSkinID_00642cc0,&DAT_006633a4);
  FUN_0047a860(s_ExcludeGeometry_00642cb0,0);
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  FUN_0047a670(s_MassCenterShift_00642c98,s_0_0_0_00642ca8);
  iVar8 = FUN_0047b500();
  if (iVar8 == 3) {
    fVar18 = (float10)FUN_0047b4a0(0);
    local_40 = (float)fVar18;
    fVar18 = (float10)FUN_0047b4a0(1);
    local_3c = (float)fVar18;
    fVar18 = (float10)FUN_0047b4a0(2);
    local_38 = (float)fVar18;
  }
  if (*(short *)(local_68 + 2) != 0) {
    FUN_004781c0(&local_6c);
  }
  local_4c = *(float *)(local_60 + 0x28);
  iVar8 = __strcmpi((char *)(local_58 + 6),s_floor_006421a8);
  bVar17 = iVar8 != 0;
  iVar8 = __strcmpi((char *)(local_58 + 6),s_frozen_00642c90);
  if (cVar6 == '\0') {
    param_6 = param_6 | 2;
  }
  if (cVar7 != '\0') {
    param_6 = param_6 | 4;
  }
  local_54 = *(int *)(param_4 + 0x3c);
  local_64 = 0;
  iVar9 = local_64;
  if (local_54 != 0) {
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
      FUN_00477f50(PTR_s_rails_0064201c);
      iVar9 = FUN_00496970(&local_54);
      if (iVar9 == 0) {
        FUN_00477f50(PTR_s_DefaultMaterial_00641ff8);
        iVar9 = FUN_00496970(&local_64);
        FUN_004780a0();
      }
      local_64 = iVar9;
      FUN_004780a0();
      iVar9 = local_64;
    }
    else if (bVar3) {
      FUN_00477f50(PTR_s_debris_00642020);
      iVar9 = FUN_00496970(local_50);
      if (iVar9 == 0) {
        FUN_00477f50(PTR_s_DefaultMaterial_00641ff8);
        iVar9 = FUN_00496970(&local_54);
        FUN_004780a0();
      }
      local_64 = iVar9;
      FUN_004780a0();
      iVar9 = local_64;
    }
    else {
      iVar9 = FUN_00496970(&local_5c);
      if (iVar9 == 0) {
        FUN_00477f50(PTR_s_DefaultMaterial_00641ff8);
        iVar9 = FUN_00496970(local_50);
        FUN_004780a0();
      }
    }
  }
  local_64 = iVar9;
  FUN_00477f20();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004ae3f0(local_60);
  if (*(short *)(local_68 + 2) == 0) {
    FUN_004ae430();
    uVar15 = FUN_00477f50(&DAT_00642c88);
    uVar15 = FUN_004779e0(local_50,uVar15);
    FUN_004780e0(uVar15);
    FUN_004780a0();
    FUN_004780a0();
  }
  else {
    FUN_004780e0(&local_68);
  }
  iVar9 = FUN_00496330(local_70);
  *(int *)(param_1 + 0x10) = iVar9;
  uVar13 = 0;
  if (iVar9 == 0) {
    uVar15 = 1;
    iVar9 = __strcmpi((char *)(local_6c + 6),&DAT_00642cd0);
    if (iVar9 != 0) {
      iVar9 = __strcmpi((char *)(local_6c + 6),&DAT_00642c84);
      if (iVar9 == 0) {
        uVar15 = 0;
      }
      else {
        iVar9 = __strcmpi((char *)(local_6c + 6),s_triangles_006421c4);
        if (iVar9 == 0) {
          uVar15 = 3;
        }
        else {
          iVar9 = __strcmpi((char *)(local_6c + 6),&DAT_00642c7c);
          if (iVar9 == 0) {
            uVar15 = 2;
          }
        }
      }
    }
    local_28 = local_4c + local_4c;
    local_24 = local_28;
    local_20 = local_28;
    switch(uVar15) {
    case 0:
      local_34 = 0x3f800000;
      local_30 = 0x3f800000;
      local_2c = 0x3f800000;
      uVar15 = FUN_004963d0(local_70,0,local_28,local_28,local_28,0x3f800000,0x3f800000,0x3f800000);
      *(undefined4 *)(param_1 + 0x10) = uVar15;
      break;
    case 1:
      if (local_4 == '\0') {
        FUN_004aedf0(local_1c);
        local_4 = '\x01';
      }
      if ((local_10 == 0) && (iVar9 = 0, local_8 != 0)) {
        do {
          FUN_004ae7f0(*(undefined4 *)(CONCAT22(uStack_a,local_c) + iVar9 * 4),2,1);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)local_8);
      }
      uVar15 = FUN_00496630(local_70,local_10,local_14);
      *(undefined4 *)(param_1 + 0x10) = uVar15;
      uVar13 = local_10;
      break;
    case 2:
      *(undefined4 *)(param_1 + 0x10) = 0;
      local_75 = 1;
      break;
    case 3:
      if (local_4 == '\0') {
        FUN_004aedf0(local_1c);
        local_4 = '\x01';
      }
      if ((local_10 == 0) && (iVar9 = 0, local_8 != 0)) {
        do {
          FUN_004ae7f0(*(undefined4 *)(CONCAT22(uStack_a,local_c) + iVar9 * 4),1,1);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)local_8);
      }
      local_28 = 1.0;
      local_24 = 1.0;
      local_20 = 1.0;
      local_34 = 0x3f800000;
      local_30 = 0x3f800000;
      local_2c = 0x3f800000;
      uVar15 = FUN_004963d0(local_70,4,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,
                            0x3f800000);
      *(undefined4 *)(param_1 + 0x10) = uVar15;
      FUN_0048fe00();
      uVar11 = (uint)local_10;
      iVar9 = 0;
      if (uVar11 / 3 != 0) {
        iVar12 = 0;
        do {
          iVar1 = iVar12 + local_14;
          FUN_0048fe50(iVar1,iVar1 + 0xc,iVar1 + 0x18);
          uVar11 = (uint)local_10;
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + 0x24;
        } while (iVar9 < (int)(uVar11 / 3));
      }
      FUN_00490020(CONCAT31((int3)(uVar11 >> 8),bVar17));
      uVar13 = local_10;
    }
    DAT_00665770 = DAT_00665770 + 1;
    DAT_00665774 = DAT_00665774 + (uint)(0x32 < uVar13);
  }
  else {
    _DAT_00665778 = _DAT_00665778 + 1;
  }
  if ((*(uint *)(*(int *)(param_1 + 4) + 8) >> 3 & 1) == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x6c);
  }
  piVar10 = (int *)FUN_0048b9d0(local_50,uVar15);
  FUN_004774b0(local_48,s__sTemplate_00642c70,*piVar10 + 6);
  FUN_004780a0();
  iVar9 = *(int *)(param_1 + 0xc);
  FUN_004780e0(local_48);
  FUN_0042b560(*(int *)(iVar9 + 0x58) + 6);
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
  puVar14 = (undefined4 *)(iVar9 + 0x2c);
  puVar16 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x78);
  for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar16 = *puVar14;
    puVar14 = puVar14 + 1;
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
  *(code **)(*(int *)(param_1 + 0xc) + 0xac) = FUN_004a4d00;
  FUN_00490a10(param_6);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb4) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb8) = 0;
  DAT_00665768 = DAT_00665768 + 1;
  FUN_004780a0();
  FUN_0047bb80(CONCAT22(uStack_a,local_c),(CONCAT12(local_4,uStack_6) & 0xffff) << 2);
  local_c = 0;
  uStack_a = 0;
  local_8 = 0;
  uStack_6 = 0;
  FUN_0047bb80(local_14,(uint)uStack_e * 0xc);
  local_10 = 0;
  uStack_e = 0;
  local_14 = 0;
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


