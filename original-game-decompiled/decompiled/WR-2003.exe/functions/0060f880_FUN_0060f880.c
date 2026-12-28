
/* ==== FUN_0060f880 @ 0060f880 ==== 
 * signature: undefined FUN_0060f880(void)
 * body: 0060f880-00610003
 */

undefined4 * __thiscall
FUN_0060f880(undefined4 *param_1,int param_2,undefined4 param_3,CRect *param_4,undefined4 param_5,
            int param_6,ushort *param_7)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  CRect *this;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  ushort *puVar11;
  int *extraout_ECX_00;
  int *piVar12;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar13;
  CRect *pCVar14;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined **local_28;
  int local_24;
  code *local_20;
  undefined1 local_1c;
  undefined **local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  param_1[3] = 0x3f99999a;
  param_1[4] = 0x3f99999a;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = DAT_00666fb8;
  uVar17 = 0x3e99999a;
  param_1[9] = DAT_00666fbc;
  param_1[10] = DAT_00666fc0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar3 = FUN_0040e7d0(0,0,0x3f800000);
  FUN_00591e90(uVar3,uVar17);
  FUN_004c2960(param_7);
  param_1[0x16] = param_4;
  *param_1 = &PTR_FUN_006205b8;
  param_1[0x13] = 0x42480000;
  param_1[0x14] = 0x42a00000;
  param_1[0x15] = 0;
  param_1[0x17] = param_4;
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_6;
  if (param_6 != 0) {
    *(int *)(param_6 + 4) = *(int *)(param_6 + 4) + 1;
  }
  param_1[0x1e] = 0;
  param_1[0x1d] = 0x47435000;
  param_1[0x1f] = 0x47435000;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0xbf800000;
  param_1[0x24] = 0x42c80000;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  iVar15 = 0x24;
  do {
    FUN_00591e60();
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  *param_1 = &PTR_FUN_00620640;
  FUN_004dcef0();
  local_24 = 1;
  local_20 = FUN_0060f660;
  local_1c = 0;
  FUN_00477f50(&PTR_DAT_00640344);
  puVar8 = &param_4;
  puVar16 = local_48;
  iVar15 = param_2;
  FUN_004825b0(puVar16,param_2,puVar8);
  FUN_00482570(puVar16,iVar15,puVar8);
  FUN_004780a0();
  puVar8 = &local_50;
  local_4c = 0;
  local_50 = 0;
  uVar3 = extraout_ECX;
  FUN_0050fda0(&local_4c);
  uVar1 = FUN_0048bd50(local_48,uVar3,param_3,puVar8);
  param_4 = (CRect *)CONCAT31(param_4._1_3_,uVar1);
  local_18 = &PTR_FUN_00620638;
  local_10 = 1;
  local_4 = 1;
  local_c = 0;
  local_8 = 0;
  local_14 = FUN_0045ba90(1);
  if ((char)param_4 == '\0') {
    local_38 = (float)param_1[0x13] * 0.5;
    local_30 = 0x3f800000;
    local_34 = (float)param_1[0x14] * 0.5;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0x41200000;
    param_4 = (CRect *)FUN_0060f170(&local_38,&local_44);
    FUN_0045bad0(local_c,&param_4);
  }
  else {
    FUN_0048b8f0(local_50,FUN_0060f480,&local_2c,0);
    iVar15 = 0;
    if ((short)local_28 != 0) {
      do {
        FUN_0045bad0(local_c,local_2c + iVar15 * 4);
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)((uint)local_28 & 0xffff));
    }
  }
  iVar15 = FUN_0048c7d0(&local_18);
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  if (param_1[0x20] != 0) {
    FUN_004019a0();
  }
  param_1[0x20] = iVar15;
  uVar13 = 0;
  uVar10 = local_c;
  if (local_c != 0) {
    uVar4 = 0;
    do {
      puVar8 = *(undefined4 **)(local_14 + uVar4 * 4);
      if (puVar8 != (undefined4 *)0x0) {
        (**(code **)*puVar8)(1);
        uVar10 = local_c;
      }
      uVar13 = uVar13 + 1;
      uVar4 = uVar13 & 0xffff;
    } while (uVar4 < uVar10);
  }
  uVar13 = 0;
  if (uVar10 != 0) {
    do {
      *(undefined4 *)(local_14 + uVar13 * 4) = 0;
      uVar13 = uVar13 + 1;
    } while (uVar13 < local_c);
  }
  local_c = 0;
  local_8 = 0;
  iVar15 = FUN_00423d90(0x14);
  if (iVar15 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0060dd30(param_1[0x20]);
  }
  param_1[0x28] = uVar3;
  FUN_0058f710(s_caster_00662fb4);
  puVar5 = (ushort *)FUN_00423d90(0x2000);
  uVar2 = 0;
  puVar11 = puVar5;
  do {
    *puVar11 = uVar2;
    uVar2 = uVar2 + 1;
    puVar11 = puVar11 + 1;
  } while (uVar2 < 0x1000);
  param_7 = puVar5;
  iVar15 = FUN_00423d90(0x104);
  if (iVar15 == 0) {
    iVar15 = 0;
  }
  else {
    param_2 = FUN_00423d90(0x8000);
    this = (CRect *)FUN_00423d90(0x10000);
    param_4 = this;
    if (this == (CRect *)0x0) {
      pCVar14 = (CRect *)0x0;
    }
    else {
      iVar15 = 0x1000;
      do {
        CRect::CRect(this,0,0,0,0);
        this = this + 0x10;
        iVar15 = iVar15 + -1;
        pCVar14 = param_4;
        puVar5 = param_7;
      } while (iVar15 != 0);
    }
    uVar3 = FUN_00423d90(0xc000);
    iVar15 = FUN_005aec40(0x1000,uVar3,0,pCVar14,param_2,0x555,puVar5);
  }
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  if (param_1[0x1b] != 0) {
    FUN_004019a0();
  }
  param_1[0x1b] = iVar15;
  FUN_0058f710(s_shadowquad_00641150);
  iVar15 = param_6;
  if (param_6 != 0) {
    iVar6 = FUN_0047bb40(0x3c);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_005a1dc0();
    }
    *(undefined4 *)(iVar6 + 0x18) = 2;
    param_4 = (CRect *)**(int **)(iVar6 + 0x24);
    if (param_4 == (CRect *)0x0) {
      iVar7 = FUN_00423d90(0x18);
      if (iVar7 == 0) {
        param_4 = (CRect *)0x0;
      }
      else {
        param_4 = (CRect *)FUN_00471d80();
      }
      FUN_0045ba20(0,&param_4);
    }
    *(undefined4 *)((int)param_4 + 0xc) = 1;
    param_4 = (CRect *)**(int **)(iVar6 + 0x24);
    if (param_4 == (CRect *)0x0) {
      iVar7 = FUN_00423d90(0x18);
      if (iVar7 == 0) {
        param_4 = (CRect *)0x0;
      }
      else {
        param_4 = (CRect *)FUN_00471d80();
      }
      FUN_0045ba20(0,&param_4);
    }
    FUN_004e1fd0(iVar15);
    piVar12 = *(int **)(iVar6 + 0x24);
    param_4 = (CRect *)*piVar12;
    if (param_4 == (CRect *)0x0) {
      iVar15 = FUN_00423d90(0x18);
      if (iVar15 == 0) {
        param_4 = (CRect *)0x0;
      }
      else {
        param_4 = (CRect *)FUN_00471d80();
      }
      FUN_0045ba20(0,&param_4);
      piVar12 = extraout_ECX_00;
    }
    *(undefined4 *)(param_4 + 8) = 0;
    FUN_0041b670(iVar6);
    FUN_0041b6b0(piVar12);
  }
  puVar8 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar8 == (undefined4 *)0x0) {
    param_4 = (CRect *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar8 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar8[6] = 3;
    param_4 = (CRect *)puVar8;
  }
  puVar8 = (undefined4 *)param_4;
  FUN_00407c60(1,0);
  FUN_00407c60(0,1);
  uVar3 = extraout_ECX_01;
  FUN_0041b670(puVar8);
  FUN_0041b6b0(uVar3);
  puVar8 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
    uVar3 = extraout_ECX_02;
  }
  else {
    FUN_00407c90();
    *puVar8 = &PTR_FUN_006148a0;
    puVar8[6] = 0;
    puVar8[7] = 1;
    uVar3 = extraout_ECX_03;
  }
  puVar8[7] = 0;
  puVar8[6] = 1;
  FUN_0041b670(puVar8);
  FUN_0041b6b0(uVar3);
  puVar9 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar9 = &PTR_FUN_00614868;
    FUN_00407c60(0,0);
    FUN_00407c30(6,0xf,1);
    FUN_00407c30(7,0xf,5);
    FUN_00407c60(0,9);
    FUN_00407c30(0,7,10);
    *(undefined1 *)(puVar9 + 6) = 0;
    puVar9[7] = 1;
  }
  FUN_00407c60(1,0);
  FUN_00407c60(1,0xd);
  *(ushort *)(puVar9 + 5) = *(ushort *)(puVar9 + 5) & 0xfeed | 0xec;
  if (puVar9 != (undefined4 *)0x0) {
    puVar9[1] = puVar9[1] + 1;
  }
  FUN_0041b6b0(puVar9);
  FUN_0056c210();
  (**(code **)(*(int *)param_1[0x1b] + 0x60))(0xbf800000,1);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  FUN_0041b6b0(puVar8);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  FUN_0041b6b0(param_2);
  *(byte *)(param_1[0x20] + 0x14) = *(byte *)(param_1[0x20] + 0x14) | 1;
  FUN_0056c210();
  (**(code **)(*(int *)param_1[0x20] + 0x60))(0xbf800000,1);
  local_28 = &PTR_FUN_00620638;
  if (local_24 != 0) {
    FUN_0047bb80(local_24,(int)local_20 * 4);
  }
  if (((unaff_EDI != (undefined4 *)0x0) &&
      (iVar15 = unaff_EDI[1], unaff_EDI[1] = iVar15 + -1, iVar15 + -1 == 0)) &&
     (unaff_EDI != (undefined4 *)0x0)) {
    (**(code **)*unaff_EDI)(1);
  }
  if (((unaff_ESI != (undefined4 *)0x0) &&
      (iVar15 = unaff_ESI[1], unaff_ESI[1] = iVar15 + -1, iVar15 + -1 == 0)) &&
     (unaff_ESI != (undefined4 *)0x0)) {
    (**(code **)*unaff_ESI)(1);
  }
  FUN_004780a0();
  FUN_0047bb80(local_3c,((uint)local_38 >> 0x10) << 2);
  return param_1;
}


