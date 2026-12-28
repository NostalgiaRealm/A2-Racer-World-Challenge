
/* ==== FUN_004f3c70 @ 004f3c70 ==== 
 * signature: undefined FUN_004f3c70(void)
 * body: 004f3c70-004f4229
 */

void __thiscall FUN_004f3c70(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  float *pfVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float fVar13;
  float unaff_EBX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_4;
  
  *(undefined4 *)(param_1 + 0x70) = 0;
  fVar4 = *(float *)(param_2 + 0x4c);
  fVar5 = *(float *)(param_2 + 0x48);
  iVar9 = FUN_00559d5a();
  *(float *)(param_1 + 0x74) = (fVar4 - fVar5) * (float)(iVar9 % 10000) * 0.0001 + fVar5;
  fVar4 = *(float *)(param_2 + 0x44);
  fVar5 = *(float *)(param_2 + 0x40);
  iVar9 = FUN_00559d5a();
  fVar13 = (float)(iVar9 % 10000);
  pfVar12 = (float *)(param_1 + 0x7c);
  pfVar2 = (float *)(param_1 + 0x80);
  fVar5 = (fVar4 - fVar5) * (float)(int)fVar13 * 0.0001 + fVar5;
  *pfVar12 = fVar5 * *(float *)(param_2 + 0x38);
  *pfVar2 = fVar5 * *(float *)(param_2 + 0x3c);
  if (*pfVar12 <= *pfVar2) {
    pfVar12 = pfVar2;
  }
  *(float *)(param_1 + 0x78) = SQRT(*pfVar12 * *pfVar12 * 3.0);
  (**(code **)(*param_3 + 8))((float *)(param_1 + 0x38),(float *)(param_1 + 0x2c),param_2);
  *(undefined4 *)(param_1 + 0x44) = DAT_00666fb8;
  *(undefined4 *)(param_1 + 0x48) = DAT_00666fbc;
  *(undefined4 *)(param_1 + 0x4c) = DAT_00666fc0;
  iVar9 = FUN_00559d5a();
  fVar5 = (float)(iVar9 % 10000) * 0.0006283185;
  *(float *)(param_1 + 0x60) = fVar5;
  *(float *)(param_1 + 0x6c) = fVar5;
  fVar5 = *(float *)(param_2 + 0x74);
  fVar6 = *(float *)(param_2 + 0x70);
  iVar9 = FUN_00559d5a();
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(float *)(param_1 + 100) = (fVar5 - fVar6) * (float)(iVar9 % 10000) * 0.0001 + fVar6;
  fVar5 = *(float *)(param_2 + 0x84);
  fVar6 = *(float *)(param_2 + 0x80);
  iVar9 = FUN_00559d5a();
  fVar6 = (fVar5 - fVar6) * (float)(iVar9 % 10000) * 0.0001 + fVar6;
  *(float *)(param_1 + 0x50) = fVar6 * *(float *)(param_2 + 0x78);
  *(float *)(param_1 + 0x54) = fVar6 * *(float *)(param_2 + 0x7c);
  fVar5 = *(float *)(param_2 + 0x94);
  fVar6 = *(float *)(param_2 + 0x90);
  iVar9 = FUN_00559d5a();
  fVar6 = (fVar5 - fVar6) * (float)(iVar9 % 10000) * 0.0001 + fVar6;
  *(float *)(param_1 + 0x58) = fVar6 * *(float *)(param_2 + 0x88);
  *(float *)(param_1 + 0x5c) = fVar6 * *(float *)(param_2 + 0x8c);
  FUN_0040e7d0(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x38),
               *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x3c),
               *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x40));
  *(float *)(param_1 + 0x14) = unaff_EBX;
  *(float *)(param_1 + 0x18) = fVar4;
  *(float *)(param_1 + 0x1c) = fVar13;
  pfVar12 = (float *)(param_1 + 8);
  *pfVar12 = *(float *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x34);
  fVar5 = SQRT(*(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
               *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) + *pfVar12 * *pfVar12);
  if (0.0001 <= fVar5) {
    fVar5 = 1.0 / fVar5;
    *pfVar12 = fVar5 * *pfVar12;
    *(float *)(param_1 + 0xc) = fVar5 * *(float *)(param_1 + 0xc);
    *(float *)(param_1 + 0x10) = fVar5 * *(float *)(param_1 + 0x10);
  }
  else {
    *pfVar12 = DAT_00666fa8;
    *(undefined4 *)(param_1 + 0xc) = DAT_00666fac;
    *(undefined4 *)(param_1 + 0x10) = DAT_00666fb0;
  }
  if (*(int *)(param_2 + 0x2c) == 0) {
    fVar5 = 1.0;
  }
  else {
    fVar5 = *(float *)(*(int *)(param_2 + 0x2c) + 0x30);
  }
  fVar6 = *(float *)(param_1 + 0x70) / *(float *)(param_1 + 0x74);
  fVar5 = (fVar6 * *(float *)(param_1 + 0x80) + (1.0 - fVar6) * *(float *)(param_1 + 0x7c)) * fVar5
          * 0.5;
  FUN_0040e7d0(fVar5 * *pfVar12,fVar5 * *(float *)(param_1 + 0xc),fVar5 * *(float *)(param_1 + 0x10)
              );
  FUN_0040e7d0(*(float *)(param_1 + 0x14) - unaff_EBX,*(float *)(param_1 + 0x18) - fVar4,
               *(float *)(param_1 + 0x1c) - fVar13);
  *(undefined4 *)(param_1 + 0x20) = uStack_18;
  *(undefined4 *)(param_1 + 0x24) = uStack_14;
  *(undefined4 *)(param_1 + 0x28) = uStack_10;
  iVar10 = (**(code **)(*piStack_4 + 0x14))();
  iVar9 = *(int *)(param_2 + 0x34);
  if (iVar10 == 0) {
    iVar9 = 0;
  }
  if (iVar9 == 0) {
LAB_004f40de:
    if (*(int *)(param_1 + 0x84) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x84) + 0x18);
      *piVar1 = *piVar1 + -1;
    }
    puVar11 = (undefined4 *)FUN_0047bb40(0x20);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      uVar7 = *(undefined4 *)(param_2 + 0x24);
      FUN_004f4250();
      puVar11[2] = 0xbf800000;
      puVar11[6] = 0;
      FUN_004fbce0(uVar7);
      *puVar11 = &PTR_FUN_0061a21c;
      FUN_004fac40();
    }
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[1] = puVar11[1] + 1;
    }
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_004f4260();
    }
  }
  else {
    if (iVar9 == 1) {
      if (*(int *)(param_1 + 0x84) != 0) {
        piVar1 = (int *)(*(int *)(param_1 + 0x84) + 0x18);
        *piVar1 = *piVar1 + -1;
      }
      puVar11 = (undefined4 *)FUN_0047bb40(0x20);
      if (puVar11 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x0;
      }
      else {
        uVar7 = *(undefined4 *)(param_2 + 0x24);
        FUN_004f4250();
        puVar11[2] = 0xbf800000;
        puVar11[6] = 0;
        FUN_004fbce0(uVar7);
        *puVar11 = &PTR_FUN_0061a21c;
        FUN_004fac40();
      }
      if (puVar11 != (undefined4 *)0x0) {
        puVar11[1] = puVar11[1] + 1;
      }
      if (*(int *)(param_1 + 0x84) != 0) {
        FUN_004f4260();
      }
      *(undefined4 **)(param_1 + 0x84) = puVar11;
      puVar11[6] = puVar11[6] + 1;
      sVar3 = *(short *)(*(int *)(iVar10 + 0x84) + 0x14);
      iVar9 = *(int *)(*(int *)(param_1 + 0x84) + 0x1c);
      if (((iVar9 != 0) && (-1 < sVar3)) && ((int)sVar3 < (int)(uint)*(ushort *)(iVar9 + 0x18))) {
        *(short *)(*(int *)(param_1 + 0x84) + 0x14) = sVar3;
      }
      goto LAB_004f414e;
    }
    if (iVar9 != 2) goto LAB_004f40de;
    if (*(int *)(param_1 + 0x84) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x84) + 0x18);
      *piVar1 = *piVar1 + -1;
    }
    uVar7 = *(undefined4 *)(iVar10 + 0x84);
    iVar9 = FUN_0047bb40(0x20);
    if (iVar9 == 0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = (undefined4 *)FUN_004f4280();
    }
    FUN_004f42f0(uVar7);
    puVar11[6] = 0;
    if (puVar11 != (undefined4 *)0x0) {
      puVar11[1] = puVar11[1] + 1;
    }
    if (*(int *)(param_1 + 0x84) != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x84) + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
  }
  *(undefined4 **)(param_1 + 0x84) = puVar11;
  puVar11[6] = puVar11[6] + 1;
LAB_004f414e:
  if (*(int *)(param_1 + 0x88) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x88) + 0x18);
    *piVar1 = *piVar1 + -1;
  }
  puVar11 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    uVar7 = *(undefined4 *)(param_2 + 0x28);
    puVar11[1] = 0;
    *puVar11 = &PTR_FUN_0061a224;
    puVar11[2] = 0xbf800000;
    puVar11[6] = 0;
    FUN_004fbce0(uVar7);
    *puVar11 = &PTR_FUN_0061a4cc;
    FUN_004fac40();
  }
  if (puVar11 != (undefined4 *)0x0) {
    puVar11[1] = puVar11[1] + 1;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x88);
  if (puVar8 != (undefined4 *)0x0) {
    piVar1 = puVar8 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar8[1] = 0xffffffff, puVar8 != (undefined4 *)0x0)) {
      (**(code **)*puVar8)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x88) = puVar11;
  puVar11[6] = puVar11[6] + 1;
  if (*(int *)(param_2 + 0x2c) != 0) {
    iVar9 = FUN_0047bb40(0x30);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = FUN_004f8a50(*(undefined4 *)(param_2 + 0x2c));
    }
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    puVar11 = *(undefined4 **)(param_1 + 0x8c);
    if (puVar11 != (undefined4 *)0x0) {
      piVar1 = puVar11 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar11[1] = 0xffffffff, puVar11 != (undefined4 *)0x0)) {
        (**(code **)*puVar11)(1);
      }
    }
    *(int *)(param_1 + 0x8c) = iVar9;
  }
  return;
}


