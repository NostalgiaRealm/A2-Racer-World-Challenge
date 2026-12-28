
/* ==== FUN_006032c0 @ 006032c0 ==== 
 * signature: undefined FUN_006032c0(void)
 * body: 006032c0-00603a33
 */

undefined4 * __thiscall
FUN_006032c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,CRect *param_4,
            undefined4 param_5,int param_6,ushort *param_7)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  CRect *this;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 extraout_ECX;
  ushort *puVar11;
  int *extraout_ECX_00;
  int *piVar12;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar13;
  uint uVar14;
  CRect *pCVar15;
  int iVar16;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_38;
  float fStack_34;
  undefined4 uStack_30;
  int local_2c;
  undefined **ppuStack_28;
  int local_24;
  code *local_20;
  undefined1 local_1c;
  undefined **local_18;
  int iStack_14;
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
  param_1[8] = DAT_00658938;
  uVar18 = 0x3e99999a;
  param_1[9] = DAT_0065893c;
  param_1[10] = DAT_00658940;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar3 = FUN_004fa7b0(0,0,0x3f800000);
  FUN_0058b230(uVar3,uVar18);
  FUN_004befc0(param_7);
  param_1[0x16] = param_4;
  *param_1 = &PTR_FUN_006146e0;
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
  iVar16 = 0x24;
  do {
    FUN_0058b200();
    iVar16 = iVar16 + -1;
  } while (iVar16 != 0);
  *param_1 = &PTR_FUN_00614768;
  FUN_004bdac0();
  local_24 = 1;
  local_20 = FUN_006030b0;
  local_1c = 0;
  FUN_00475d20(&PTR_DAT_00632054);
  puVar8 = &param_4;
  puVar17 = local_48;
  FUN_00480530(puVar17,param_2,puVar8);
  FUN_004804f0(puVar17,param_2,puVar8);
  FUN_00475e70();
  puVar8 = &local_50;
  local_4c = 0;
  local_50 = 0;
  uVar3 = extraout_ECX;
  FUN_004bf620(&local_4c);
  cVar1 = FUN_00489ad0(local_48,uVar3,param_3,puVar8);
  local_18 = &PTR_FUN_00614760;
  local_10 = 1;
  local_4 = 1;
  local_c = 0;
  local_8 = 0;
  iStack_14 = FUN_00459f10(1);
  if (cVar1 == '\0') {
    local_38 = (float)param_1[0x13] * 0.5;
    uStack_30 = 0x3f800000;
    fStack_34 = (float)param_1[0x14] * 0.5;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0x41200000;
    param_4 = (CRect *)FUN_00602c00(&local_38,&uStack_44);
    FUN_004593a0(local_c,&param_4);
  }
  else {
    FUN_00489680(local_50,FUN_00602ee0,&local_2c,0);
    iVar16 = 0;
    if ((short)ppuStack_28 != 0) {
      do {
        FUN_004593a0(local_c,local_2c + iVar16 * 4);
        iVar16 = iVar16 + 1;
      } while (iVar16 < (int)((uint)ppuStack_28 & 0xffff));
    }
  }
  iVar16 = FUN_0048a600(&local_18);
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  if (param_1[0x20] != 0) {
    FUN_00401960();
  }
  param_1[0x20] = iVar16;
  uVar14 = 0;
  uVar13 = local_c;
  if (local_c != 0) {
    uVar4 = 0;
    do {
      puVar8 = *(undefined4 **)(iStack_14 + uVar4 * 4);
      if (puVar8 != (undefined4 *)0x0) {
        (**(code **)*puVar8)(1);
        uVar13 = local_c;
      }
      uVar14 = uVar14 + 1;
      uVar4 = uVar14 & 0xffff;
    } while (uVar4 < uVar13);
  }
  uVar14 = 0;
  if (uVar13 != 0) {
    do {
      *(undefined4 *)(iStack_14 + uVar14 * 4) = 0;
      uVar14 = uVar14 + 1;
    } while (uVar14 < local_c);
  }
  local_c = 0;
  local_8 = 0;
  iVar16 = thunk_FUN_00479a60(0x14);
  if (iVar16 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_006017f0(param_1[0x20]);
  }
  param_1[0x28] = uVar3;
  FUN_00588aa0(s_caster_00654ae4);
  puVar5 = (ushort *)thunk_FUN_00479a60(0x2000);
  uVar2 = 0;
  puVar11 = puVar5;
  do {
    *puVar11 = uVar2;
    uVar2 = uVar2 + 1;
    puVar11 = puVar11 + 1;
  } while (uVar2 < 0x1000);
  param_7 = puVar5;
  iVar16 = thunk_FUN_00479a60(0x104);
  if (iVar16 == 0) {
    iVar16 = 0;
  }
  else {
    uVar3 = thunk_FUN_00479a60(0x8000);
    this = (CRect *)thunk_FUN_00479a60(0x10000);
    param_4 = this;
    if (this == (CRect *)0x0) {
      pCVar15 = (CRect *)0x0;
    }
    else {
      iVar16 = 0x1000;
      do {
        CRect::CRect(this,0,0,0,0);
        this = this + 0x10;
        iVar16 = iVar16 + -1;
        pCVar15 = param_4;
        puVar5 = param_7;
      } while (iVar16 != 0);
    }
    uVar18 = thunk_FUN_00479a60(0xc000);
    iVar16 = FUN_005a7450(0x1000,uVar18,0,pCVar15,uVar3,0x555,puVar5);
  }
  if (iVar16 != 0) {
    *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
  }
  if (param_1[0x1b] != 0) {
    FUN_00401960();
  }
  param_1[0x1b] = iVar16;
  FUN_00588aa0(s_shadowquad_00632e2c);
  iVar16 = param_6;
  if (param_6 != 0) {
    iVar6 = FUN_004799e0(0x3c);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_0059ad00();
    }
    *(undefined4 *)(iVar6 + 0x18) = 2;
    param_4 = (CRect *)**(int **)(iVar6 + 0x24);
    if (param_4 == (CRect *)0x0) {
      iVar7 = thunk_FUN_00479a60(0x18);
      if (iVar7 == 0) {
        param_4 = (CRect *)0x0;
      }
      else {
        param_4 = (CRect *)FUN_0046fec0();
      }
      FUN_00459330(0,&param_4);
    }
    *(undefined4 *)((int)param_4 + 0xc) = 1;
    param_4 = (CRect *)**(int **)(iVar6 + 0x24);
    if (param_4 == (CRect *)0x0) {
      iVar7 = thunk_FUN_00479a60(0x18);
      if (iVar7 == 0) {
        param_4 = (CRect *)0x0;
      }
      else {
        param_4 = (CRect *)FUN_0046fec0();
      }
      FUN_00459330(0,&param_4);
    }
    FUN_004f72f0(iVar16);
    piVar12 = *(int **)(iVar6 + 0x24);
    param_4 = (CRect *)*piVar12;
    if (param_4 == (CRect *)0x0) {
      iVar16 = thunk_FUN_00479a60(0x18);
      if (iVar16 == 0) {
        param_4 = (CRect *)0x0;
      }
      else {
        param_4 = (CRect *)FUN_0046fec0();
      }
      FUN_00459330(0,&param_4);
      piVar12 = extraout_ECX_00;
    }
    *(undefined4 *)(param_4 + 8) = 0;
    FUN_0041b5b0(iVar6);
    FUN_0041b0c0(piVar12);
  }
  puVar8 = (undefined4 *)FUN_004799e0(0x1c);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar8 = &PTR_FUN_00608838;
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(1,1);
    puVar8[6] = 3;
  }
  FUN_0045e3b0(1,0);
  FUN_0045e3b0(0,1);
  uVar3 = extraout_ECX_01;
  FUN_0041b5b0(puVar8);
  FUN_0041b0c0(uVar3);
  puVar9 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
    uVar3 = extraout_ECX_02;
  }
  else {
    FUN_00407b90();
    *puVar9 = &PTR_FUN_006088a8;
    puVar9[6] = 0;
    puVar9[7] = 1;
    uVar3 = extraout_ECX_03;
  }
  puVar9[7] = 0;
  puVar9[6] = 1;
  FUN_0041b5b0(puVar9);
  FUN_0041b0c0(uVar3);
  puVar10 = (undefined4 *)FUN_004799e0(0x20);
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    FUN_00407b90();
    *puVar10 = &PTR_FUN_00608870;
    FUN_0045e3b0(0,0);
    FUN_00407b60(6,0xf,1);
    FUN_00407b60(7,0xf,5);
    FUN_0045e3b0(0,9);
    FUN_00407b60(0,7,10);
    *(undefined1 *)(puVar10 + 6) = 0;
    puVar10[7] = 1;
  }
  FUN_0045e3b0(1,0);
  FUN_0045e3b0(1,0xd);
  *(ushort *)(puVar10 + 5) = *(ushort *)(puVar10 + 5) & 0xfeed | 0xec;
  puVar10[1] = puVar10[1] + 1;
  FUN_0041b0c0(puVar10);
  FUN_00566b50();
  (**(code **)(*(int *)param_1[0x1b] + 0x60))(0xbf800000,1);
  puVar9[1] = puVar9[1] + 1;
  FUN_0041b0c0(puVar9);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  FUN_0041b0c0(puVar8);
  *(byte *)(param_1[0x20] + 0x14) = *(byte *)(param_1[0x20] + 0x14) | 1;
  FUN_00566b50();
  (**(code **)(*(int *)param_1[0x20] + 0x60))(0xbf800000,1);
  ppuStack_28 = &PTR_FUN_00614760;
  if (local_24 != 0) {
    FUN_00479a20(local_24,(int)local_20 * 4);
  }
  if ((unaff_EDI != (undefined4 *)0x0) &&
     (iVar16 = unaff_EDI[1], unaff_EDI[1] = iVar16 + -1, iVar16 + -1 == 0)) {
    (**(code **)*unaff_EDI)(1);
  }
  if ((unaff_ESI != (undefined4 *)0x0) &&
     (iVar16 = unaff_ESI[1], unaff_ESI[1] = iVar16 + -1, iVar16 + -1 == 0)) {
    (**(code **)*unaff_ESI)(1);
  }
  FUN_00475e70();
  FUN_00479a20(uStack_3c,((uint)local_38 >> 0x10) << 2);
  return param_1;
}


