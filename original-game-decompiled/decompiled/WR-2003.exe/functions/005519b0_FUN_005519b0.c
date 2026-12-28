
/* ==== FUN_005519b0 @ 005519b0 ==== 
 * signature: undefined FUN_005519b0(void)
 * body: 005519b0-00552105
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_005519b0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  float unaff_EBX;
  int iVar9;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar10;
  undefined4 **ppuVar11;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  int iStack_8;
  
  puStack_38 = (undefined4 *)0x5519be;
  cVar4 = FUN_00551970();
  if (cVar4 == '\0') {
    *(undefined1 *)(param_1 + 0x37) = 1;
    return 0;
  }
  iVar8 = *(int *)(param_3 + 8);
  puStack_38 = (undefined4 *)0x5519e6;
  iVar5 = (**(code **)(**(int **)(iVar8 + 0x1b4) + 0x54))();
  if (iVar5 < 0x281) {
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  else if (iVar5 < 0x400) {
    *(undefined4 *)(param_1 + 0x3c) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = 3;
  }
  puStack_38 = (undefined4 *)0x1c;
  uStack_3c = 0x551a15;
  iVar5 = FUN_00423d90();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    puStack_38 = (undefined4 *)0x258;
    uStack_3c = 0x551a28;
    iVar5 = FUN_00423d90();
    if (iVar5 == 0) {
      puStack_38 = (undefined4 *)0x0;
      uStack_3c = 0;
      iVar5 = FUN_00483450();
    }
    else {
      puStack_38 = (undefined4 *)0x551a36;
      uStack_3c = FUN_00571370();
      puStack_38 = (undefined4 *)0x0;
      iVar5 = FUN_00483450();
    }
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar9 = *(int *)(param_1 + 0x18);
  if ((iVar9 != 0) && (iVar6 = *(int *)(iVar9 + 4) + -1, *(int *)(iVar9 + 4) = iVar6, iVar6 == 0)) {
    puStack_38 = (undefined4 *)0x551a71;
    FUN_004f4230();
  }
  puStack_38 = (undefined4 *)0x258;
  *(int *)(param_1 + 0x18) = iVar5;
  uStack_3c = 0x551a7e;
  iVar5 = FUN_00423d90();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    puStack_38 = (undefined4 *)0x551a8c;
    iVar5 = FUN_00571370();
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    puStack_38 = (undefined4 *)0x551aa5;
    FUN_004019a0();
  }
  puStack_38 = (undefined4 *)0x258;
  *(int *)(param_1 + 0x1c) = iVar5;
  uStack_3c = 0x551ab2;
  iVar5 = FUN_00423d90();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    puStack_38 = (undefined4 *)0x551ac0;
    iVar5 = FUN_00571370();
  }
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    puStack_38 = (undefined4 *)0x551ad9;
    FUN_004019a0();
  }
  *(int *)(param_1 + 0x20) = iVar5;
  if (*(char *)(param_1 + 0x34) != '\0') {
    iVar5 = *(int *)(param_1 + 0x3c);
    uStack_18 = 5;
    uStack_10 = 3;
    fStack_14 = 0.0;
    if (((iVar5 < 1) || (iVar5 < 3)) || (iVar5 != 3)) {
      iVar5 = 0x100;
      iVar9 = 0x80;
    }
    else {
      iVar5 = 0x200;
      iVar9 = 0x100;
    }
    while( true ) {
      puStack_38 = &uStack_18;
      uStack_3c = *(undefined4 *)(iVar8 + 0x1b4);
      iVar6 = FUN_00593820(iVar5,iVar9);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        puStack_38 = (undefined4 *)0x551b50;
        FUN_004019a0();
      }
      *(int *)(param_1 + 0x2c) = iVar6;
      if ((iVar6 != 0) || (iVar5 < 0x41)) break;
      iVar5 = iVar5 / 2;
      iVar9 = iVar9 / 2;
    }
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar8 + 0x1b4);
    if (*(int *)(param_1 + 0x2c) == 0) {
      *(undefined1 *)(param_1 + 0x37) = 1;
      *(undefined4 *)(param_1 + 0x38) = 0;
      return 0;
    }
  }
  iVar8 = *(int *)(param_1 + 0x1c);
  uStack_18 = 0x3ea8f5c2;
  fStack_14 = 0.77;
  *(undefined4 *)(iVar8 + 0x170) = 0x3ea8f5c2;
  uStack_10 = 0x3f7851ec;
  fStack_c = 0.81;
  *(undefined4 *)(iVar8 + 0x174) = 0x3f451eb8;
  puStack_38 = (undefined4 *)0x1;
  uStack_3c = 0xbf800000;
  *(undefined4 *)(iVar8 + 0x178) = 0x3f7851ec;
  *(undefined4 *)(iVar8 + 0x17c) = 0x3f4f5c29;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x60))();
  if (*(char *)(param_1 + 0x34) != '\0') {
    FUN_00552110(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_00477f50(s_bitmaps_006404d8);
    FUN_00477f50(s_ImgMirrorShine_nif_0064e5b4);
    FUN_00482570(&fStack_24,&stack0xffffffd4,&stack0xffffffd8);
    FUN_004780a0();
    FUN_004780a0();
    puVar7 = (undefined4 *)FUN_0048a6c0(&fStack_24);
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
      iVar8 = FUN_00423d90(600);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_00571370();
      }
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_004019a0();
      }
      *(int *)(param_1 + 0x28) = iVar8;
      *(undefined4 *)(iVar8 + 0x170) = 0x3ea8f5c2;
      *(float *)(iVar8 + 0x174) = fStack_1c;
      *(undefined4 *)(iVar8 + 0x178) = uStack_18;
      *(float *)(iVar8 + 0x17c) = fStack_14;
      (**(code **)(**(int **)(param_1 + 0x28) + 0x60))(0xbf800000,1);
      iVar8 = FUN_00552370(*(undefined4 *)(param_1 + 0x28),puVar7,0x3ecccccd);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar10 = *(undefined4 **)(param_1 + 0x30);
      if (((puVar10 != (undefined4 *)0x0) &&
          (iVar5 = puVar10[1], puVar10[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
         (puVar10 != (undefined4 *)0x0)) {
        (**(code **)*puVar10)(1);
      }
      *(int *)(param_1 + 0x30) = iVar8;
      iVar8 = puVar7[1];
      puVar7[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        (**(code **)*puVar7)(1);
      }
    }
    FUN_004780a0();
  }
  iVar8 = *(int *)(param_1 + 0x20);
  fStack_20 = 0.3225;
  fStack_1c = 0.77750003;
  *(undefined4 *)(iVar8 + 0x170) = 0x3ea51eb8;
  uStack_18 = 0x3f79db23;
  fStack_14 = 0.804;
  *(undefined4 *)(iVar8 + 0x174) = 0x3f470a3e;
  *(undefined4 *)(iVar8 + 0x178) = 0x3f79db23;
  *(undefined4 *)(iVar8 + 0x17c) = 0x3f4dd2f2;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x60))(0xbf800000,1);
  FUN_00553150(*(undefined4 *)(param_1 + 0x20));
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_00477f50(s_bitmaps_006404d8);
    FUN_00477f50(s_ImgMirrorBorder_Nif_0064e5a0);
    FUN_00482570(&stack0xffffffcc,&stack0xffffffd4,&stack0xffffffd0);
    FUN_004780a0();
    FUN_004780a0();
    puVar7 = (undefined4 *)FUN_0048a6c0(&stack0xffffffcc);
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puVar7[1] + 1;
      iVar8 = FUN_00423d90(600);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = FUN_00571370();
      }
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar10 = *(undefined4 **)(param_1 + 0x24);
      if (((puVar10 != (undefined4 *)0x0) &&
          (iVar5 = puVar10[1], puVar10[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
         (puVar10 != (undefined4 *)0x0)) {
        (**(code **)*puVar10)(1);
      }
      *(int *)(param_1 + 0x24) = iVar8;
      *(undefined4 *)(iVar8 + 0x170) = 0x3ea51eb8;
      *(float *)(iVar8 + 0x174) = fStack_24;
      *(float *)(iVar8 + 0x178) = fStack_20;
      *(float *)(iVar8 + 0x17c) = fStack_1c;
      (**(code **)(**(int **)(param_1 + 0x24) + 0x60))(0xbf800000,1);
      FUN_00552790(*(undefined4 *)(param_1 + 0x24),puVar7);
      iVar8 = puVar7[1];
      puVar7[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        (**(code **)*puVar7)(1);
      }
    }
    FUN_004780a0();
  }
  if (*(char *)(param_1 + 0x34) == '\0') {
    iVar8 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 8);
    *(undefined4 *)(iVar5 + 0x170) = *(undefined4 *)(iVar8 + 0x170);
    *(undefined4 *)(iVar5 + 0x174) = *(undefined4 *)(iVar8 + 0x174);
    *(undefined4 *)(iVar5 + 0x178) = *(undefined4 *)(iVar8 + 0x178);
    *(undefined4 *)(iVar5 + 0x17c) = *(undefined4 *)(iVar8 + 0x17c);
  }
  fStack_c = *(float *)(iStack_8 + 0x16c) / _DAT_00651d00;
  iVar8 = *(int *)(*(int *)(param_1 + 0x18) + 8);
  fVar3 = *(float *)(iStack_8 + 0x168);
  if (*(float *)(iStack_8 + 0x168) < fStack_c) {
    fVar3 = fStack_c;
  }
  if (fVar3 < _DAT_00651cfc) {
    fVar3 = _DAT_00651cfc;
  }
  *(undefined4 *)(iVar8 + 0x158) = *(undefined4 *)(iStack_8 + 0x158);
  *(undefined4 *)(iVar8 + 0x15c) = *(undefined4 *)(iStack_8 + 0x15c);
  *(undefined4 *)(iVar8 + 0x160) = *(undefined4 *)(iStack_8 + 0x160);
  uVar2 = *(undefined4 *)(iStack_8 + 0x164);
  *(float *)(iVar8 + 0x168) = fVar3;
  *(undefined4 *)(iVar8 + 0x164) = uVar2;
  *(undefined4 *)(iVar8 + 0x16c) = *(undefined4 *)(iStack_8 + 0x16c);
  FUN_005734f0();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 8) + 0x60))(0xbf800000,1);
  iVar8 = *(int *)(*(int *)(param_1 + 0x18) + 8);
  iVar5 = *(int *)(param_1 + 0x3c);
  puVar7 = (undefined4 *)(iVar8 + 0x158);
  puVar10 = (undefined4 *)&stack0xffffffd0;
  for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar10 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar10 + 1;
  }
  if (iVar5 == 1) {
    fVar3 = 1250.0;
  }
  else if ((iVar5 == 2) || (iVar5 != 3)) {
    fVar3 = 2000.0;
  }
  else {
    fVar3 = 3000.0;
  }
  fStack_14 = fVar3 / _DAT_00651d00;
  fVar1 = fStack_20;
  if (fStack_20 < fStack_14) {
    fVar1 = fStack_14;
  }
  if (fVar1 < _DAT_00651cfc) {
    fVar1 = _DAT_00651cfc;
  }
  *(float *)(iVar8 + 0x168) = fVar1;
  *(undefined4 *)(iVar8 + 0x158) = unaff_ESI;
  *(float *)(iVar8 + 0x16c) = fVar3;
  *(undefined4 *)(iVar8 + 0x15c) = unaff_EBP;
  *(float *)(iVar8 + 0x160) = unaff_EBX;
  *(float *)(iVar8 + 0x164) = fStack_24;
  FUN_005734f0();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 8) + 0x60))(0xbf800000,1);
  puVar7 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 0x158);
  ppuVar11 = &puStack_38;
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *ppuVar11 = (undefined4 *)*puVar7;
    puVar7 = puVar7 + 1;
    ppuVar11 = ppuVar11 + 1;
  }
  FUN_00483540(&puStack_38,&uStack_3c,&uStack_18);
  FUN_00483ae0(&puStack_38,uStack_3c,uStack_18);
  fStack_1c = fStack_24 / _DAT_00651d00;
  iVar8 = *(int *)(*(int *)(param_1 + 0x18) + 8);
  if (unaff_EBX < fStack_1c) {
    unaff_EBX = fStack_1c;
  }
  if (unaff_EBX < _DAT_00651cfc) {
    unaff_EBX = _DAT_00651cfc;
  }
  *(undefined4 **)(iVar8 + 0x158) = puStack_38;
  *(undefined4 *)(iVar8 + 0x15c) = unaff_EDI;
  *(undefined4 *)(iVar8 + 0x160) = unaff_ESI;
  *(float *)(iVar8 + 0x168) = unaff_EBX;
  *(undefined4 *)(iVar8 + 0x164) = unaff_EBP;
  *(float *)(iVar8 + 0x16c) = fStack_24;
  FUN_005734f0();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x18) + 8) + 0x60))(0xbf800000,1);
  return 1;
}


