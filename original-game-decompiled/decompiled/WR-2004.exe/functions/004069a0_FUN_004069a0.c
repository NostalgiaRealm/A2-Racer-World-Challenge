
/* ==== FUN_004069a0 @ 004069a0 ==== 
 * signature: undefined FUN_004069a0(void)
 * body: 004069a0-00406da1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004069a0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  char *pcVar14;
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
  local_3c = thunk_FUN_00480530();
  local_3c = local_3c + 0x3ec;
  thunk_FUN_00480530();
  FUN_00502fe0(&local_4c,0);
  FUN_00475d20(s_AppCinematicDirector_0062b3e8);
  uVar13 = 0;
  pTVar12 = &CAppCinematicDirectorType::RTTI_Type_Descriptor;
  pTVar11 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar10 = 0;
  uVar2 = FUN_0049b400(local_5c);
  iVar3 = FUN_00552c91(uVar2,uVar10,pTVar11,pTVar12,uVar13);
  local_48 = iVar3;
  FUN_00475e70();
  uVar7 = (uint)*(ushort *)(param_1 + 0x68);
  local_50 = uVar7;
  FUN_0041b570(0);
  for (local_60 = uVar7; local_60 != 0; local_60 = local_60 - 1) {
    uVar4 = *(ushort *)(param_1 + 0x5c) + 1;
    if (*(ushort *)(param_1 + 0x5e) < uVar4) {
      uVar2 = FUN_0050ae50(uVar4);
      FUN_0050b060(uVar2);
    }
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x58) + (uint)*(ushort *)(param_1 + 0x5c) * 4);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
    }
    *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + 1;
  }
  local_60 = 0;
  if (uVar7 != 0) {
    uVar4 = (uint)local_38 >> 8;
    local_38 = CONCAT31((int3)uVar4,uVar7 == 1);
    do {
      local_54 = (float)FUN_00552c91(*(undefined4 *)(*(int *)(param_1 + 100) + local_60 * 4),0,
                                     &CVehicle::RTTI_Type_Descriptor,
                                     &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      if (*(char *)(param_1 + 0x48) == '\0') {
        local_58 = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        local_58 = 0;
      }
      local_44 = *(undefined4 *)(param_1 + 0x34);
      uVar13 = 0;
      uVar10 = thunk_FUN_00480530(0,uVar2);
      FUN_00406db0(local_44,local_58,uVar10,uVar13,uVar2);
      iVar5 = FUN_00479a60(200);
      if (iVar5 == 0) {
        uVar2 = 0;
      }
      else {
        local_4 = local_4 | 1;
        uVar2 = FUN_00475330(local_40,s_AppCinematicDirector_d_0062b49c,*(undefined4 *)(iVar3 + 0xc)
                             ,iVar3);
        uVar2 = FUN_00401d20(uVar2,iVar3);
      }
      if ((local_4 & 1) != 0) {
        local_4 = local_4 & 0xfffffffe;
        FUN_00475e70();
      }
      FUN_0049e900(1);
      FUN_0049b750(uVar2);
      if (*(int *)((int)local_54 + 0x2f0) == 1) {
        local_64 = 0;
      }
      else if (*(int *)((int)local_54 + 0x2f0) == 2) {
        local_64 = 1;
      }
      local_34 = FUN_00481820(local_64,uVar7);
      FUN_00486330(&local_68);
      FUN_00475cf0();
      iVar3 = *(int *)(local_3c + 0x44);
      if (iVar3 == 1) {
        pcVar14 = s_Camera2_0062be70;
      }
      else if (iVar3 == 2) {
        pcVar14 = s_Camera3_0062be78;
      }
      else if (iVar3 == 3) {
        pcVar14 = s_Camera4_0062be80;
      }
      else {
        pcVar14 = s_Camera_0062be88;
      }
      FUN_00475f00(pcVar14);
      FUN_00477bd0(local_6c + 6);
      puVar6 = (undefined4 *)(local_68[2] + 0x158);
      puVar8 = local_1c;
      for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      fVar9 = (float10)FUN_00478ca0(s_Farplane_0062be64,local_8);
      local_8 = (float)fVar9;
      iVar3 = local_68[2];
      local_54 = (float)(fVar9 / (float10)_DAT_006436ec);
      fVar1 = local_c;
      if (local_c < local_54) {
        fVar1 = local_54;
      }
      if (fVar1 < _DAT_006436e8) {
        fVar1 = _DAT_006436e8;
      }
      *(float *)(iVar3 + 0x168) = fVar1;
      *(undefined4 *)(iVar3 + 0x158) = local_1c[0];
      *(float *)(iVar3 + 0x16c) = (float)fVar9;
      *(undefined4 *)(iVar3 + 0x15c) = local_1c[1];
      *(undefined4 *)(iVar3 + 0x160) = local_1c[2];
      *(undefined4 *)(iVar3 + 0x164) = local_1c[3];
      FUN_0056df90();
      if (local_68 != (undefined4 *)0x0) {
        local_68[1] = local_68[1] + 1;
      }
      FUN_00501da0(local_68);
      if (*(int *)(param_1 + 0x54) == 0) {
        puVar6 = (undefined4 *)FUN_00479a60(0x10);
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          FUN_004012e0();
          FUN_004bdac0();
          *puVar6 = &PTR_FUN_0060877c;
        }
        FUN_0041b330(puVar6);
      }
      uVar7 = local_60;
      FUN_00401e30(*(undefined4 *)(*(int *)(param_1 + 100) + local_60 * 4),local_34,local_68,
                   param_1 + 0x14,*(undefined4 *)(param_1 + 0x54),local_38);
      *(undefined4 *)(*(int *)(param_1 + 0x58) + local_64 * 4) = uVar2;
      FUN_00475e70();
      if (local_68 != (undefined4 *)0x0) {
        iVar3 = local_68[1];
        local_68[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          local_68[1] = -1;
          (**(code **)*local_68)(1);
        }
      }
      local_60 = uVar7 + 1;
      iVar3 = local_48;
      uVar7 = local_50;
    } while ((int)local_60 < (int)local_50);
  }
  if (local_4c != (undefined4 *)0x0) {
    iVar3 = local_4c[1];
    local_4c[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      local_4c[1] = -1;
      (**(code **)*local_4c)(1);
    }
  }
  return;
}


