
/* ==== FUN_00406a20 @ 00406a20 ==== 
 * signature: undefined FUN_00406a20(void)
 * body: 00406a20-00406e27
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00406a20(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  undefined4 **ppuVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *pcVar15;
  int local_6c;
  undefined4 *local_68;
  int local_64;
  uint local_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  float local_54;
  uint local_50;
  undefined4 *local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_1c [4];
  float local_c;
  float local_8;
  uint local_4;
  
  local_4 = 0;
  local_3c = thunk_FUN_004825b0();
  local_3c = local_3c + 0x3ec;
  uVar13 = 0;
  ppuVar11 = &local_4c;
  thunk_FUN_004825b0(ppuVar11,0);
  FUN_00507b80(ppuVar11,uVar13);
  FUN_00477f50(s_AppCinematicDirector_00639418);
  uVar14 = 0;
  pTVar12 = &CAppCinematicDirectorType::RTTI_Type_Descriptor;
  pTVar10 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar9 = 0;
  uVar13 = FUN_0049db10(local_5c);
  iVar2 = FUN_005587e1(uVar13,uVar9,pTVar10,pTVar12,uVar14);
  local_48 = iVar2;
  FUN_004780a0();
  uVar6 = (uint)*(ushort *)(param_1 + 0x68);
  local_50 = uVar6;
  FUN_0041b9c0(0);
  for (local_60 = uVar6; local_60 != 0; local_60 = local_60 - 1) {
    uVar3 = *(ushort *)(param_1 + 0x5c) + 1;
    if (*(ushort *)(param_1 + 0x5e) < uVar3) {
      uVar13 = FUN_00558420(uVar3);
      FUN_0050fd20(uVar13);
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x58) + (uint)*(ushort *)(param_1 + 0x5c) * 4);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
    }
    *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + 1;
  }
  local_60 = 0;
  if (uVar6 != 0) {
    uVar3 = (uint)local_38 >> 8;
    local_38 = CONCAT31((int3)uVar3,uVar6 == 1);
    do {
      local_54 = (float)FUN_005587e1(*(undefined4 *)(*(int *)(param_1 + 100) + local_60 * 4),0,
                                     &CVehicle::RTTI_Type_Descriptor,
                                     &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
      uVar13 = *(undefined4 *)(param_1 + 0x10);
      if (*(char *)(param_1 + 0x48) == '\0') {
        local_58 = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        local_58 = 0;
      }
      local_44 = *(undefined4 *)(param_1 + 0x34);
      uVar14 = 0;
      uVar9 = thunk_FUN_004825b0(0,uVar13);
      FUN_00406e30(local_44,local_58,uVar9,uVar14,uVar13);
      iVar4 = FUN_0047bbc0(200);
      if (iVar4 == 0) {
        uVar13 = 0;
      }
      else {
        local_4 = local_4 | 1;
        uVar13 = FUN_004774b0(local_40,s_AppCinematicDirector_d_006394cc,
                              *(undefined4 *)(iVar2 + 0xc),iVar2);
        uVar13 = FUN_00401d70(uVar13,iVar2);
      }
      if ((local_4 & 1) != 0) {
        local_4 = local_4 & 0xfffffffe;
        FUN_004780a0();
      }
      FUN_004a0c30(1);
      FUN_0049de60(uVar13);
      if (*(int *)((int)local_54 + 0x2f0) == 1) {
        local_64 = 0;
      }
      else if (*(int *)((int)local_54 + 0x2f0) == 2) {
        local_64 = 1;
      }
      local_34 = FUN_00483890(local_64,uVar6);
      FUN_00488300(&local_68);
      FUN_00477f20();
      iVar2 = *(int *)(local_3c + 0x44);
      if (iVar2 == 1) {
        pcVar15 = s_Camera2_00639ee8;
      }
      else if (iVar2 == 2) {
        pcVar15 = s_Camera3_00639ef0;
      }
      else if (iVar2 == 3) {
        pcVar15 = s_Camera4_00639ef8;
      }
      else {
        pcVar15 = s_Camera_00639f00;
      }
      FUN_00478130(pcVar15);
      FUN_00479ef0(local_6c + 6);
      puVar5 = (undefined4 *)(local_68[2] + 0x158);
      puVar7 = local_1c;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      fVar8 = (float10)FUN_0047b000(s_Farplane_00639edc,local_8);
      local_8 = (float)fVar8;
      iVar2 = local_68[2];
      local_54 = (float)(fVar8 / (float10)_DAT_00651d00);
      fVar1 = local_c;
      if (local_c < local_54) {
        fVar1 = local_54;
      }
      if (fVar1 < _DAT_00651cfc) {
        fVar1 = _DAT_00651cfc;
      }
      *(float *)(iVar2 + 0x168) = fVar1;
      *(undefined4 *)(iVar2 + 0x158) = local_1c[0];
      *(float *)(iVar2 + 0x16c) = (float)fVar8;
      *(undefined4 *)(iVar2 + 0x15c) = local_1c[1];
      *(undefined4 *)(iVar2 + 0x160) = local_1c[2];
      *(undefined4 *)(iVar2 + 0x164) = local_1c[3];
      FUN_005734f0();
      if (local_68 != (undefined4 *)0x0) {
        local_68[1] = local_68[1] + 1;
      }
      FUN_00506920(local_68);
      if (*(int *)(param_1 + 0x54) == 0) {
        puVar5 = (undefined4 *)FUN_0047bbc0(0x10);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          FUN_004012b0();
          FUN_004dcef0();
          *puVar5 = &PTR_FUN_0061476c;
        }
        FUN_0041bb00(puVar5);
      }
      uVar6 = local_60;
      FUN_00401e70(*(undefined4 *)(*(int *)(param_1 + 100) + local_60 * 4),local_34,local_68,
                   param_1 + 0x14,*(undefined4 *)(param_1 + 0x54),local_38);
      *(undefined4 *)(*(int *)(param_1 + 0x58) + local_64 * 4) = uVar13;
      FUN_004780a0();
      if (local_68 != (undefined4 *)0x0) {
        iVar2 = local_68[1];
        local_68[1] = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (local_68[1] = -1, local_68 != (undefined4 *)0x0)) {
          (**(code **)*local_68)(1);
        }
      }
      local_60 = uVar6 + 1;
      iVar2 = local_48;
      uVar6 = local_50;
    } while ((int)local_60 < (int)local_50);
  }
  if (local_4c != (undefined4 *)0x0) {
    iVar2 = local_4c[1];
    local_4c[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_4c[1] = -1, local_4c != (undefined4 *)0x0)) {
      (**(code **)*local_4c)(1);
    }
  }
  return;
}


