
/* ==== FUN_0060f87a @ 0060f87a ==== 
 * signature: undefined FUN_0060f87a(void)
 * body: 0060f87a-0060f87f
 */

undefined4 *
FUN_0060f87a(int param_1,int param_2,uint param_3,int param_4,BOOL param_5,undefined4 param_6,
            int param_7,undefined4 param_8,CRect *param_9,undefined4 param_10,int param_11,
            ushort *param_12)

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
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar10;
  ushort *puVar11;
  int *extraout_ECX_01;
  int *piVar12;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint uVar13;
  CRect *pCVar14;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  int iVar15;
  HWND unaff_retaddr;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined **ppuStack_10;
  int iStack_c;
  code *pcStack_8;
  code *pcStack_4;
  
  pcStack_4 = FUN_0060f880;
  MoveWindow(unaff_retaddr,param_1,param_2,param_3,param_4,param_5);
  extraout_ECX[3] = 0x3f99999a;
  extraout_ECX[4] = 0x3f99999a;
  *(undefined1 *)(extraout_ECX + 1) = 1;
  extraout_ECX[2] = 0;
  extraout_ECX[5] = 0;
  *(undefined1 *)(extraout_ECX + 6) = 0;
  extraout_ECX[7] = 0;
  extraout_ECX[8] = DAT_00666fb8;
  uVar17 = 0x3e99999a;
  extraout_ECX[9] = DAT_00666fbc;
  extraout_ECX[10] = DAT_00666fc0;
  extraout_ECX[0xb] = 0;
  extraout_ECX[0xc] = 0;
  extraout_ECX[0xd] = 0;
  uVar3 = FUN_0040e7d0(0,0,0x3f800000);
  FUN_00591e90(uVar3,uVar17);
  FUN_004c2960(param_12);
  extraout_ECX[0x16] = param_9;
  *extraout_ECX = &PTR_FUN_006205b8;
  extraout_ECX[0x13] = 0x42480000;
  extraout_ECX[0x14] = 0x42a00000;
  extraout_ECX[0x15] = 0;
  extraout_ECX[0x17] = param_9;
  *(undefined2 *)(extraout_ECX + 0x18) = 0;
  extraout_ECX[0x1b] = 0;
  extraout_ECX[0x1c] = param_11;
  if (param_11 != 0) {
    *(int *)(param_11 + 4) = *(int *)(param_11 + 4) + 1;
  }
  extraout_ECX[0x1e] = 0;
  extraout_ECX[0x1d] = 0x47435000;
  extraout_ECX[0x1f] = 0x47435000;
  extraout_ECX[0x20] = 0;
  extraout_ECX[0x21] = 0;
  extraout_ECX[0x22] = 0;
  extraout_ECX[0x23] = 0xbf800000;
  extraout_ECX[0x24] = 0x42c80000;
  extraout_ECX[0x25] = 0;
  extraout_ECX[0x26] = 0;
  extraout_ECX[0x27] = 0;
  extraout_ECX[0x28] = 0;
  extraout_ECX[0x29] = 0;
  iVar15 = 0x24;
  do {
    FUN_00591e60();
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  *extraout_ECX = &PTR_FUN_00620640;
  FUN_004dcef0();
  iStack_c = 1;
  pcStack_8 = FUN_0060f660;
  pcStack_4 = (code *)((uint)pcStack_4 & 0xffffff00);
  FUN_00477f50(&PTR_DAT_00640344);
  puVar8 = &param_9;
  puVar16 = auStack_30;
  iVar15 = param_7;
  FUN_004825b0(puVar16,param_7,puVar8);
  FUN_00482570(puVar16,iVar15,puVar8);
  FUN_004780a0();
  puVar8 = &uStack_38;
  uStack_34 = 0;
  uStack_38 = 0;
  uVar3 = extraout_ECX_00;
  FUN_0050fda0(&uStack_34);
  uVar1 = FUN_0048bd50(auStack_30,uVar3,param_8,puVar8);
  param_9 = (CRect *)CONCAT31(param_9._1_3_,uVar1);
  param_2 = 1;
  param_5 = 1;
  param_3 = 0;
  param_4 = 0;
  param_1 = FUN_0045ba90(1);
  if ((char)param_9 == '\0') {
    uStack_20 = (float)extraout_ECX[0x13] * 0.5;
    uStack_18 = 0x3f800000;
    uStack_1c = (float)extraout_ECX[0x14] * 0.5;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0x41200000;
    param_9 = (CRect *)FUN_0060f170(&uStack_20,&uStack_2c);
    FUN_0045bad0(param_3,&param_9);
  }
  else {
    FUN_0048b8f0(uStack_38,FUN_0060f480,&iStack_14,0);
    iVar15 = 0;
    if ((short)ppuStack_10 != 0) {
      do {
        FUN_0045bad0(param_3,iStack_14 + iVar15 * 4);
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)((uint)ppuStack_10 & 0xffff));
    }
  }
  iVar15 = FUN_0048c7d0(&stack0x00000000);
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  if (extraout_ECX[0x20] != 0) {
    FUN_004019a0();
  }
  extraout_ECX[0x20] = iVar15;
  uVar13 = 0;
  uVar10 = param_3;
  if (param_3 != 0) {
    uVar4 = 0;
    do {
      puVar8 = *(undefined4 **)(param_1 + uVar4 * 4);
      if (puVar8 != (undefined4 *)0x0) {
        (**(code **)*puVar8)(1);
        uVar10 = param_3;
      }
      uVar13 = uVar13 + 1;
      uVar4 = uVar13 & 0xffff;
    } while (uVar4 < uVar10);
  }
  uVar13 = 0;
  if (uVar10 != 0) {
    do {
      *(undefined4 *)(param_1 + uVar13 * 4) = 0;
      uVar13 = uVar13 + 1;
    } while (uVar13 < param_3);
  }
  param_3 = 0;
  param_4 = 0;
  iVar15 = FUN_00423d90(0x14);
  if (iVar15 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0060dd30(extraout_ECX[0x20]);
  }
  extraout_ECX[0x28] = uVar3;
  FUN_0058f710(s_caster_00662fb4);
  puVar5 = (ushort *)FUN_00423d90(0x2000);
  uVar2 = 0;
  puVar11 = puVar5;
  do {
    *puVar11 = uVar2;
    uVar2 = uVar2 + 1;
    puVar11 = puVar11 + 1;
  } while (uVar2 < 0x1000);
  param_12 = puVar5;
  iVar15 = FUN_00423d90(0x104);
  if (iVar15 == 0) {
    iVar15 = 0;
  }
  else {
    param_7 = FUN_00423d90(0x8000);
    this = (CRect *)FUN_00423d90(0x10000);
    param_9 = this;
    if (this == (CRect *)0x0) {
      pCVar14 = (CRect *)0x0;
    }
    else {
      iVar15 = 0x1000;
      do {
        CRect::CRect(this,0,0,0,0);
        this = this + 0x10;
        iVar15 = iVar15 + -1;
        pCVar14 = param_9;
        puVar5 = param_12;
      } while (iVar15 != 0);
    }
    uVar3 = FUN_00423d90(0xc000);
    iVar15 = FUN_005aec40(0x1000,uVar3,0,pCVar14,param_7,0x555,puVar5);
  }
  if (iVar15 != 0) {
    *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
  }
  if (extraout_ECX[0x1b] != 0) {
    FUN_004019a0();
  }
  extraout_ECX[0x1b] = iVar15;
  FUN_0058f710(s_shadowquad_00641150);
  iVar15 = param_11;
  if (param_11 != 0) {
    iVar6 = FUN_0047bb40(0x3c);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_005a1dc0();
    }
    *(undefined4 *)(iVar6 + 0x18) = 2;
    param_9 = (CRect *)**(int **)(iVar6 + 0x24);
    if (param_9 == (CRect *)0x0) {
      iVar7 = FUN_00423d90(0x18);
      if (iVar7 == 0) {
        param_9 = (CRect *)0x0;
      }
      else {
        param_9 = (CRect *)FUN_00471d80();
      }
      FUN_0045ba20(0,&param_9);
    }
    *(undefined4 *)((int)param_9 + 0xc) = 1;
    param_9 = (CRect *)**(int **)(iVar6 + 0x24);
    if (param_9 == (CRect *)0x0) {
      iVar7 = FUN_00423d90(0x18);
      if (iVar7 == 0) {
        param_9 = (CRect *)0x0;
      }
      else {
        param_9 = (CRect *)FUN_00471d80();
      }
      FUN_0045ba20(0,&param_9);
    }
    FUN_004e1fd0(iVar15);
    piVar12 = *(int **)(iVar6 + 0x24);
    param_9 = (CRect *)*piVar12;
    if (param_9 == (CRect *)0x0) {
      iVar15 = FUN_00423d90(0x18);
      if (iVar15 == 0) {
        param_9 = (CRect *)0x0;
      }
      else {
        param_9 = (CRect *)FUN_00471d80();
      }
      FUN_0045ba20(0,&param_9);
      piVar12 = extraout_ECX_01;
    }
    *(undefined4 *)(param_9 + 8) = 0;
    FUN_0041b670(iVar6);
    FUN_0041b6b0(piVar12);
  }
  puVar8 = (undefined4 *)FUN_0047bb40(0x1c);
  if (puVar8 == (undefined4 *)0x0) {
    param_9 = (CRect *)0x0;
  }
  else {
    FUN_00407c90();
    *puVar8 = &PTR_FUN_00614830;
    FUN_00407c60(1,0);
    FUN_00407c60(1,1);
    puVar8[6] = 3;
    param_9 = (CRect *)puVar8;
  }
  puVar8 = (undefined4 *)param_9;
  FUN_00407c60(1,0);
  FUN_00407c60(0,1);
  uVar3 = extraout_ECX_02;
  FUN_0041b670(puVar8);
  FUN_0041b6b0(uVar3);
  puVar8 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
    uVar3 = extraout_ECX_03;
  }
  else {
    FUN_00407c90();
    *puVar8 = &PTR_FUN_006148a0;
    puVar8[6] = 0;
    puVar8[7] = 1;
    uVar3 = extraout_ECX_04;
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
  (**(code **)(*(int *)extraout_ECX[0x1b] + 0x60))(0xbf800000,1);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  FUN_0041b6b0(puVar8);
  if (param_7 != 0) {
    *(int *)(param_7 + 4) = *(int *)(param_7 + 4) + 1;
  }
  FUN_0041b6b0(param_7);
  *(byte *)(extraout_ECX[0x20] + 0x14) = *(byte *)(extraout_ECX[0x20] + 0x14) | 1;
  FUN_0056c210();
  (**(code **)(*(int *)extraout_ECX[0x20] + 0x60))(0xbf800000,1);
  ppuStack_10 = &PTR_FUN_00620638;
  if (iStack_c != 0) {
    FUN_0047bb80(iStack_c,(int)pcStack_8 * 4);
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
  FUN_0047bb80(uStack_24,((uint)uStack_20 >> 0x10) << 2);
  return extraout_ECX;
}


