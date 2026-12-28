
/* ==== FUN_00508090 @ 00508090 ==== 
 * signature: undefined FUN_00508090(void)
 * body: 00508090-005087f7
 */

void __fastcall FUN_00508090(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined1 local_78 [4];
  int local_74;
  int local_70;
  undefined1 auStack_6c [4];
  int iStack_68;
  uint local_64;
  undefined1 local_60 [4];
  float fStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  ushort uStack_40;
  ushort uStack_3e;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  int local_24;
  
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00485cc0();
  uVar3 = FUN_00503500();
  uVar3 = FUN_00475330(&local_64,s_MenuRacer_02d_nif_0063b80c,uVar3);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475d20(s_vehicle_006355b8);
  piVar7 = &local_70;
  puVar13 = local_78;
  puVar12 = &local_64;
  thunk_FUN_00480530(puVar12,puVar13,piVar7);
  uVar3 = FUN_004804f0(puVar12,puVar13,piVar7);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00486070(&local_74,local_60,0);
  if (local_24 != 0) {
    *(int *)(local_24 + 4) = *(int *)(local_24 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x1c) = local_24;
  FUN_00507f80(local_24);
  uVar3 = FUN_00503500();
  uVar3 = FUN_00475330(&local_64,s_ImgCarSelect_02d_nif_0063b7f4,uVar3);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475d20(&DAT_0063b7ec);
  piVar7 = &local_70;
  puVar13 = local_78;
  puVar12 = &local_64;
  thunk_FUN_00480530(puVar12,puVar13,piVar7);
  uVar3 = FUN_004804f0(puVar12,puVar13,piVar7);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475e70();
  puVar4 = (undefined4 *)FUN_00592a80(local_74 + 6,&DAT_00658a60);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  iVar5 = FUN_004799e0(0x3c);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0059ad00();
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x14);
  if ((puVar6 != (undefined4 *)0x0) && (iVar2 = puVar6[1], puVar6[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar6)(1);
  }
  *(int *)(param_1 + 0x14) = iVar5;
  local_70 = **(int **)(iVar5 + 0x24);
  if (local_70 == 0) {
    iVar5 = thunk_FUN_00479a60(0x18);
    if (iVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_0046fec0();
    }
    FUN_00459330(0,&local_70);
  }
  FUN_004f72f0(puVar4);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18) = 2;
  local_70 = **(int **)(*(int *)(param_1 + 0x14) + 0x24);
  if (local_70 == 0) {
    iVar5 = thunk_FUN_00479a60(0x18);
    if (iVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_0046fec0();
    }
    FUN_00459330(0,&local_70);
  }
  *(undefined4 *)(local_70 + 0xc) = 1;
  uVar3 = FUN_00503500();
  uVar3 = FUN_00475330(&local_64,s_ImgCarSelect_02dLocked_nif_0063b7d0,uVar3);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475d20(&DAT_0063b7ec);
  piVar7 = &local_70;
  puVar13 = local_78;
  puVar12 = &local_64;
  thunk_FUN_00480530(puVar12,puVar13,piVar7);
  uVar3 = FUN_004804f0(puVar12,puVar13,piVar7);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475e70();
  puVar6 = (undefined4 *)FUN_00592a80(local_74 + 6,&DAT_00658a60);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  puStack_50 = puVar6;
  if ((puVar4 != (undefined4 *)0x0) && (iVar5 = puVar4[1], puVar4[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    (**(code **)*puVar4)(1);
  }
  iVar5 = FUN_004799e0(0x3c);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0059ad00();
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  if ((puVar4 != (undefined4 *)0x0) && (iVar2 = puVar4[1], puVar4[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    (**(code **)*puVar4)(1);
  }
  *(int *)(param_1 + 0x18) = iVar5;
  local_70 = **(int **)(iVar5 + 0x24);
  if (local_70 == 0) {
    iVar5 = thunk_FUN_00479a60(0x18);
    if (iVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_0046fec0();
    }
    FUN_00459330(0,&local_70);
  }
  piVar7 = (int *)(local_70 + 4);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  if (*piVar7 != 0) {
    FUN_00401960();
  }
  *piVar7 = (int)puVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18) = 2;
  local_70 = **(int **)(*(int *)(param_1 + 0x18) + 0x24);
  if (local_70 == 0) {
    iVar5 = thunk_FUN_00479a60(0x18);
    if (iVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_0046fec0();
    }
    FUN_00459330(0,&local_70);
  }
  *(undefined4 *)(local_70 + 0xc) = 1;
  piVar7 = (int *)FUN_0054ee30();
  uVar3 = FUN_00475330(&local_64,s__s__d_ini_00634ef4,*piVar7 + 6,0);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475d20(s_vehicle_006355b8);
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar5 = thunk_FUN_00479a60(0x20);
    if (iVar5 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  piVar7 = &local_70;
  puVar13 = local_78;
  puVar12 = &local_64;
  thunk_FUN_00480530(puVar12,puVar13,piVar7);
  uVar3 = FUN_004804f0(puVar12,puVar13,piVar7);
  FUN_004766f0(uVar3);
  FUN_00475e70();
  FUN_00475e70();
  iStack_54 = FUN_00477a00(s_colorsets_00637398,s_setcount_0063738c,0);
  local_64 = 0;
  if (0 < iStack_54) {
    do {
      uVar9 = local_64;
      iStack_44 = 0;
      uStack_40 = 0;
      uStack_3e = 0;
      FUN_00475330(&local_70,s_colorset__d_00637380,local_64);
      iStack_58 = FUN_00477a00(local_70 + 6,s_arraycount_00637374,0);
      iVar5 = 0;
      if (0 < iStack_58) {
        do {
          iVar5 = iVar5 + 1;
          FUN_00475330(&iStack_68,s_color__d_00637368,iVar5);
          FUN_00477af0(auStack_6c,local_70 + 6,iStack_68 + 6,s_1_1_1_0062c3dc);
          FUN_00479ef0(auStack_6c);
          fVar11 = (float10)FUN_00479f10(iStack_4c + 6,uStack_48,0);
          fStack_5c = (float)fVar11;
          fVar11 = (float10)FUN_00479f10(iStack_4c + 6,uStack_48,1);
          fStack_38 = fStack_5c * 0.003921569;
          fStack_34 = (float)(fVar11 * (float10)0.003921569);
          fVar11 = (float10)FUN_00479f10(iStack_4c + 6,uStack_48,2);
          uVar9 = CONCAT22(uStack_3e,uStack_40);
          uVar8 = (uint)uStack_40;
          fStack_30 = (float)(fVar11 * (float10)0.003921569);
          if ((uint)uStack_3e < uVar8 + 1) {
            uVar9 = uVar8;
            if (uVar8 < 2) {
              uVar9 = 1;
            }
            uVar10 = uVar9 + uVar8;
            if ((uint)DAT_00631b00 < uVar9 + uVar8) {
              uVar10 = (uint)DAT_00631b00;
            }
            FUN_004f77d0(uVar10);
            uVar9 = CONCAT22(uStack_3e,uStack_40);
          }
          pfVar1 = (float *)(iStack_44 + (uVar9 & 0xffff) * 0xc);
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = fStack_38;
            pfVar1[1] = fStack_34;
            pfVar1[2] = fStack_30;
          }
          uStack_40 = uStack_40 + 1;
          FUN_00475e70();
          FUN_00475e70();
          FUN_00475e70();
          uVar9 = local_64;
        } while (iVar5 < iStack_58);
      }
      uVar8 = (uint)*(ushort *)(param_1 + 8);
      if ((uint)*(ushort *)(param_1 + 10) < uVar8 + 1) {
        uVar10 = uVar8;
        if (*(ushort *)(param_1 + 8) < 2) {
          uVar10 = 1;
        }
        local_64 = uVar10 + uVar8;
        if ((uint)DAT_00631b00 < uVar10 + uVar8) {
          local_64 = (uint)DAT_00631b00;
        }
        uVar3 = FUN_0048c000(&local_64);
        FUN_004ded90(*(int *)(param_1 + 4),
                     *(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8,uVar3);
        FUN_00479a20(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
        *(undefined4 *)(param_1 + 4) = uVar3;
        *(undefined2 *)(param_1 + 10) = (undefined2)local_64;
      }
      if (*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8 != 0) {
        FUN_004ddee0(&iStack_44);
      }
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      FUN_00475e70();
      FUN_00479a20(iStack_44,(uint)uStack_3e * 0xc);
      local_64 = uVar9 + 1;
      uStack_40 = 0;
      uStack_3e = 0;
      iStack_44 = 0;
    } while ((int)local_64 < iStack_54);
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_00485db0();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  if ((puStack_50 != (undefined4 *)0x0) &&
     (iVar5 = puStack_50[1], puStack_50[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)*puStack_50)(1);
  }
  return;
}


