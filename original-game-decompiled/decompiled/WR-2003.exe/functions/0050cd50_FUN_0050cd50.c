
/* ==== FUN_0050cd50 @ 0050cd50 ==== 
 * signature: undefined FUN_0050cd50(void)
 * body: 0050cd50-0050d4b5
 */

void __fastcall FUN_0050cd50(int param_1)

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
  
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00487da0();
  uVar3 = FUN_00554690();
  uVar3 = FUN_004774b0(&local_64,s_MenuRacer_02d_nif_00649d14,uVar3);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_00477f50(s_vehicle_00643908);
  piVar7 = &local_70;
  puVar13 = local_78;
  puVar12 = &local_64;
  thunk_FUN_004825b0(puVar12,puVar13,piVar7);
  uVar3 = FUN_00482570(puVar12,puVar13,piVar7);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004880d0(&local_74,local_60,0);
  if (local_24 != 0) {
    *(int *)(local_24 + 4) = *(int *)(local_24 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x1c) = local_24;
  FUN_0050cc30(local_24);
  uVar3 = FUN_00554690();
  uVar3 = FUN_004774b0(&local_64,s_ImgCarSelect_02d_nif_00649cfc,uVar3);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_00477f50(&DAT_00649cf4);
  piVar7 = &local_70;
  puVar13 = local_78;
  puVar12 = &local_64;
  thunk_FUN_004825b0(puVar12,puVar13,piVar7);
  uVar3 = FUN_00482570(puVar12,puVar13,piVar7);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_005999f0(local_74 + 6,&DAT_006670f8);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  iVar5 = FUN_0047bb40(0x3c);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_005a1dc0();
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x14);
  if (((puVar6 != (undefined4 *)0x0) && (iVar2 = puVar6[1], puVar6[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar6 != (undefined4 *)0x0)) {
    (**(code **)*puVar6)(1);
  }
  *(int *)(param_1 + 0x14) = iVar5;
  local_70 = **(int **)(iVar5 + 0x24);
  if (local_70 == 0) {
    iVar5 = FUN_00423d90(0x18);
    if (iVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_00471d80();
    }
    FUN_0045ba20(0,&local_70);
  }
  FUN_004e1fd0(puVar4);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18) = 2;
  local_70 = **(int **)(*(int *)(param_1 + 0x14) + 0x24);
  if (local_70 == 0) {
    iVar5 = FUN_00423d90(0x18);
    if (iVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_00471d80();
    }
    FUN_0045ba20(0,&local_70);
  }
  *(undefined4 *)(local_70 + 0xc) = 1;
  uVar3 = FUN_00554690();
  uVar3 = FUN_004774b0(&local_64,s_ImgCarSelect_02dLocked_nif_00649cd8,uVar3);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_00477f50(&DAT_00649cf4);
  piVar7 = &local_70;
  puVar13 = local_78;
  puVar12 = &local_64;
  thunk_FUN_004825b0(puVar12,puVar13,piVar7);
  uVar3 = FUN_00482570(puVar12,puVar13,piVar7);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  puVar6 = (undefined4 *)FUN_005999f0(local_74 + 6,&DAT_006670f8);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  puStack_50 = puVar6;
  if ((puVar4 != (undefined4 *)0x0) && (iVar5 = puVar4[1], puVar4[1] = iVar5 + -1, iVar5 + -1 == 0))
  {
    (**(code **)*puVar4)(1);
  }
  iVar5 = FUN_0047bb40(0x3c);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_005a1dc0();
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  if (((puVar4 != (undefined4 *)0x0) && (iVar2 = puVar4[1], puVar4[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar4 != (undefined4 *)0x0)) {
    (**(code **)*puVar4)(1);
  }
  *(int *)(param_1 + 0x18) = iVar5;
  local_70 = **(int **)(iVar5 + 0x24);
  if (local_70 == 0) {
    iVar5 = FUN_00423d90(0x18);
    if (iVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_00471d80();
    }
    FUN_0045ba20(0,&local_70);
  }
  piVar7 = (int *)(local_70 + 4);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  if (*piVar7 != 0) {
    FUN_004019a0();
  }
  *piVar7 = (int)puVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18) = 2;
  local_70 = **(int **)(*(int *)(param_1 + 0x18) + 0x24);
  if (local_70 == 0) {
    iVar5 = FUN_00423d90(0x18);
    if (iVar5 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_00471d80();
    }
    FUN_0045ba20(0,&local_70);
  }
  *(undefined4 *)(local_70 + 0xc) = 1;
  piVar7 = (int *)FUN_00554760();
  uVar3 = FUN_004774b0(&local_64,s__s__d_ini_00643248,*piVar7 + 6,0);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_00477f50(s_vehicle_00643908);
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar5 = FUN_00423d90(0x20);
    if (iVar5 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  piVar7 = &local_70;
  puVar13 = local_78;
  puVar12 = &local_64;
  thunk_FUN_004825b0(puVar12,puVar13,piVar7);
  uVar3 = FUN_00482570(puVar12,puVar13,piVar7);
  FUN_00478970(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  iStack_54 = FUN_00479d10(s_colorsets_00645784,s_setcount_00645778,0);
  local_64 = 0;
  if (0 < iStack_54) {
    do {
      uVar9 = local_64;
      FUN_004dcef0();
      FUN_004774b0(&local_70,s_colorset__d_0064576c,uVar9);
      iStack_58 = FUN_00479d10(local_70 + 6,s_arraycount_00645760,0);
      iVar5 = 0;
      if (0 < iStack_58) {
        do {
          iVar5 = iVar5 + 1;
          FUN_004774b0(&iStack_68,s_color__d_00645754,iVar5);
          FUN_00479e00(auStack_6c,local_70 + 6,iStack_68 + 6,s_1_1_1_0063a46c);
          FUN_0047c060(auStack_6c);
          fVar11 = (float10)FUN_0047c080(iStack_4c + 6,uStack_48,0);
          fStack_5c = (float)fVar11;
          fVar11 = (float10)FUN_0047c080(iStack_4c + 6,uStack_48,1);
          fStack_38 = fStack_5c * 0.003921569;
          fStack_34 = (float)(fVar11 * (float10)0.003921569);
          fVar11 = (float10)FUN_0047c080(iStack_4c + 6,uStack_48,2);
          uVar9 = CONCAT22(uStack_3e,uStack_40);
          uVar8 = (uint)uStack_40;
          fStack_30 = (float)(fVar11 * (float10)0.003921569);
          if ((uint)uStack_3e < uVar8 + 1) {
            uVar9 = uVar8;
            if (uVar8 < 2) {
              uVar9 = 1;
            }
            uVar10 = uVar9 + uVar8;
            if ((uint)DAT_0063fdc4 < uVar9 + uVar8) {
              uVar10 = (uint)DAT_0063fdc4;
            }
            FUN_004fc250(uVar10);
            uVar9 = CONCAT22(uStack_3e,uStack_40);
          }
          pfVar1 = (float *)(iStack_44 + (uVar9 & 0xffff) * 0xc);
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = fStack_38;
            pfVar1[1] = fStack_34;
            pfVar1[2] = fStack_30;
          }
          uStack_40 = uStack_40 + 1;
          FUN_004780a0();
          FUN_004780a0();
          FUN_004780a0();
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
        if ((uint)DAT_0063fdc4 < uVar10 + uVar8) {
          local_64 = (uint)DAT_0063fdc4;
        }
        uVar3 = FUN_004b7840(&local_64);
        FUN_004e3090(*(int *)(param_1 + 4),
                     *(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8,uVar3);
        FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
        *(undefined4 *)(param_1 + 4) = uVar3;
        *(undefined2 *)(param_1 + 10) = (undefined2)local_64;
      }
      if (*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8 != 0) {
        FUN_004e2270(&iStack_44);
      }
      *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
      FUN_004780a0();
      FUN_0047bb80(iStack_44,(uint)uStack_3e * 0xc);
      local_64 = uVar9 + 1;
      uStack_40 = 0;
      uStack_3e = 0;
      iStack_44 = 0;
    } while ((int)local_64 < iStack_54);
  }
  FUN_00487ea0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if ((puStack_50 != (undefined4 *)0x0) &&
     (iVar5 = puStack_50[1], puStack_50[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)*puStack_50)(1);
  }
  return;
}


