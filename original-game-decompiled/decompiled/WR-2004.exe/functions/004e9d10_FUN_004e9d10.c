
/* ==== FUN_004e9d10 @ 004e9d10 ==== 
 * signature: undefined FUN_004e9d10(void)
 * body: 004e9d10-004ea344
 */

void __thiscall
FUN_004e9d10(int param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte *pbVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  CRect *pCVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  CRect *this;
  undefined4 *puVar17;
  uint local_64;
  CRect *local_60;
  CRect *local_58;
  float local_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  uVar15 = (uint)*(ushort *)(param_1 + 0xb0);
  do {
    while( true ) {
      uVar15 = uVar15 - 1;
      if ((int)uVar15 < 0) {
        return;
      }
      iVar11 = *(int *)(param_1 + 0xac);
      iVar14 = uVar15 * 0x18;
      if (*(int *)(iVar14 + 4 + iVar11) == 0) break;
      if (uVar15 == 0) {
        FUN_004ea890(*(undefined4 *)(*(int *)(*(int *)(iVar11 + 4) + 0xec) + 0x1c),param_1 + 0xc4,
                     param_5);
        *(undefined1 *)(*(int *)(param_1 + 0xac) + 8) = 1;
        pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0xac) + 4) + 0x14);
        *pbVar1 = *pbVar1 & 0xfe;
        uVar4 = 0x40000000;
        puVar7 = &uStack_44;
        FUN_00411d90(auStack_38,param_4);
        FUN_0040dc60(puVar7,uVar4);
        pfVar12 = (float *)FUN_00409570(auStack_2c,param_4);
        fStack_48 = 50.0;
        pfVar16 = &fStack_48;
        fVar3 = SQRT(pfVar12[2] * pfVar12[2] + pfVar12[1] * pfVar12[1] + *pfVar12 * *pfVar12) * 0.5;
        local_4c = fVar3 * 0.1;
        if (50.0 <= local_4c) {
          pfVar16 = &local_4c;
        }
        FUN_00459290();
        fStack_4 = *pfVar16;
        iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0xac) + 4) + 0xec);
        *(undefined4 *)(iVar11 + 0xc) = uStack_44;
        fStack_4 = fStack_4 + fVar3;
        *(undefined4 *)(iVar11 + 0x10) = uStack_40;
        *(undefined4 *)(iVar11 + 0x14) = uStack_3c;
        uStack_8 = uStack_3c;
        *(float *)(iVar11 + 0x18) = fStack_4;
        uStack_10 = uStack_44;
        uStack_c = uStack_40;
      }
      else if (*(char *)(iVar14 + -0x10 + iVar11) != '\0') {
        pfVar16 = (float *)(iVar14 + 0xc + iVar11);
        *pfVar16 = param_2 + *pfVar16;
        iVar11 = iVar14 + *(int *)(param_1 + 0xac);
        fVar3 = 1.0 / *(float *)(iVar11 + 0x14);
        if (fVar3 < *(float *)(iVar11 + 0xc)) {
          *(float *)(iVar11 + 0xc) = *(float *)(iVar11 + 0xc) - fVar3;
          iVar11 = *(int *)(*(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac)) + 0xec);
          puVar7 = *(undefined4 **)
                    (*(int *)(*(int *)(iVar14 + *(int *)(param_1 + 0xac) + -0x14) + 0xec) + 0x1c);
          puVar17 = *(undefined4 **)(iVar11 + 0x1c);
          for (iVar6 = (uint)*(ushort *)(iVar11 + 8) * 3; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar17 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar17 = puVar17 + 1;
          }
          for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
            *(undefined1 *)puVar17 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar17 = (undefined4 *)((int)puVar17 + 1);
          }
          *(undefined1 *)(iVar14 + 8 + *(int *)(param_1 + 0xac)) = 1;
          pbVar1 = (byte *)(*(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac)) + 0x14);
          *pbVar1 = *pbVar1 & 0xfe;
          iVar11 = *(int *)(*(int *)(iVar14 + -0x14 + *(int *)(param_1 + 0xac)) + 0xec);
          iVar6 = *(int *)(*(int *)(iVar14 + *(int *)(param_1 + 0xac) + 4) + 0xec);
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
          *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar11 + 0x10);
          *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar11 + 0x14);
          *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
        }
      }
      *(undefined2 *)(*(int *)(*(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac)) + 0xec) + 0x2e) =
           0xffff;
      (**(code **)(**(int **)(*(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac)) + 0x18) + 0x60))
                (0xbf800000,1);
    }
    iVar6 = *(int *)(param_1 + 0xdc);
    iVar11 = iVar6 * 2;
    local_4c = (float)(iVar11 + -2);
    local_64 = 1;
    if (*(char *)(param_1 + 0xe1) == '\0') {
      local_64 = iVar6 - 1;
      iVar11 = iVar6 * 4 + -4;
    }
    uVar4 = thunk_FUN_00479a60(iVar11 * 0xc);
    pCVar5 = (CRect *)thunk_FUN_00479a60(iVar11 << 4);
    if (pCVar5 == (CRect *)0x0) {
      local_58 = (CRect *)0x0;
      pCVar5 = local_58;
    }
    else {
      this = pCVar5;
      local_58 = (CRect *)iVar11;
      if (-1 < iVar11 + -1) {
        do {
          CRect::CRect(this,0,0,0,0);
          local_58 = (CRect *)((int)local_58 + -1);
          this = this + 0x10;
        } while (local_58 != (CRect *)0x0);
      }
    }
    local_58 = pCVar5;
    iVar6 = thunk_FUN_00479a60(iVar11 * 8);
    puVar7 = (undefined4 *)thunk_FUN_00479a60(local_64 * 2);
    iVar8 = thunk_FUN_00479a60(iVar11 * 2);
    if (*(char *)(param_1 + 0xe1) == '\0') {
      if (0 < (int)local_64) {
        puVar17 = puVar7;
        for (uVar9 = local_64 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar17 = 0x40004;
          puVar17 = puVar17 + 1;
        }
        for (uVar9 = (uint)((local_64 & 1) != 0); uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined2 *)puVar17 = 4;
          puVar17 = (undefined4 *)((int)puVar17 + 2);
        }
      }
    }
    else {
      *(short *)puVar7 = (short)iVar11;
    }
    uVar9 = 0;
    if (0 < iVar11) {
      local_20 = 0x3f800000;
      local_1c = 0x3f000000;
      local_18 = 0x3f000000;
      local_14 = 0x3f800000;
      local_60 = local_58;
      do {
        *(short *)(iVar8 + uVar9 * 2) = (short)uVar9;
        *(undefined4 *)local_60 = 0x3f800000;
        *(undefined4 *)(local_60 + 4) = 0x3f000000;
        *(undefined4 *)(local_60 + 8) = 0x3f000000;
        *(undefined4 *)(local_60 + 0xc) = 0x3f800000;
        uVar13 = uVar9 & 0x80000001;
        if ((int)uVar13 < 0) {
          uVar13 = (uVar13 - 1 | 0xfffffffe) + 1;
        }
        if (uVar13 == 0) {
          *(undefined4 *)(iVar6 + uVar9 * 8) = 0;
LAB_004e9ec1:
          *(undefined4 *)(iVar6 + 4 + uVar9 * 8) = 0;
        }
        else if (uVar13 == 1) {
          *(undefined4 *)(iVar6 + uVar9 * 8) = 0x3f800000;
          goto LAB_004e9ec1;
        }
        uVar9 = uVar9 + 1;
        local_60 = local_60 + 0x10;
      } while ((int)uVar9 < iVar11);
    }
    FUN_004ea890(uVar4,param_1 + 0xc4,param_5);
    iVar10 = thunk_FUN_00479a60(0x104);
    if (iVar10 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = FUN_005aa3b0(iVar11,uVar4,0,local_58,iVar6,local_4c,local_64,puVar7,iVar8);
    }
    piVar2 = (int *)(iVar14 + 4 + *(int *)(param_1 + 0xac));
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    if (*piVar2 != 0) {
      FUN_00401960();
    }
    *piVar2 = iVar11;
    FUN_005719a0(*(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xac)),4,1,0);
    iVar11 = *(int *)(iVar14 + *(int *)(param_1 + 0xac));
    if (iVar11 == 0) {
      puVar7 = (undefined4 *)FUN_004799e0(0x20);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
        uVar4 = extraout_ECX;
      }
      else {
        FUN_00407b90();
        *puVar7 = &PTR_FUN_006088a8;
        puVar7[6] = 0;
        puVar7[7] = 1;
        uVar4 = extraout_ECX_00;
      }
      puVar7[6] = 1;
      puVar7[7] = 0;
      FUN_0041b5b0(puVar7);
      FUN_0041b0c0(uVar4);
    }
    else {
      uVar9 = 0;
      if (*(int *)(iVar11 + 0xf0) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(iVar11 + 0xe8) + uVar9 * 4);
          if (iVar6 != 0) {
            FUN_0048a1a0(iVar6,*(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xac)));
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar11 + 0xf0));
      }
    }
    puVar7 = (undefined4 *)FUN_004799e0(0x1c);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      FUN_00407b90();
      *puVar7 = &PTR_FUN_00608838;
      FUN_0045e3b0(1,0);
      FUN_0045e3b0(1,1);
      puVar7[6] = 3;
    }
    FUN_0045e3b0(1,0);
    FUN_0045e3b0(0,1);
    uVar4 = extraout_ECX_01;
    FUN_0041b5b0(puVar7);
    FUN_0041b0c0(uVar4);
    (**(code **)(**(int **)(param_1 + 0x9c) + 0x9c))
              (*(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xac)),0);
    FUN_00566b50();
    FUN_00566ed0();
    (**(code **)(**(int **)(param_1 + 0x9c) + 0x60))(0xbf800000,1);
    iVar11 = *(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac));
    if (uVar15 == 0) {
      pbVar1 = (byte *)(iVar11 + 0x14);
      *pbVar1 = *pbVar1 & 0xfe;
      *(undefined1 *)(*(int *)(param_1 + 0xac) + 8) = 1;
    }
    else {
      pbVar1 = (byte *)(iVar11 + 0x14);
      *pbVar1 = *pbVar1 | 1;
      *(undefined1 *)(iVar14 + 8 + *(int *)(param_1 + 0xac)) = 0;
    }
  } while( true );
}


