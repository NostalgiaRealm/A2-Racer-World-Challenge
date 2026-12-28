
/* ==== FUN_004ee370 @ 004ee370 ==== 
 * signature: undefined FUN_004ee370(void)
 * body: 004ee370-004ee9da
 */

void __thiscall
FUN_004ee370(int param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte *pbVar1;
  ushort *puVar2;
  int *piVar3;
  float fVar4;
  CRect *pCVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined2 *puVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  CRect *this;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 *local_6c;
  uint local_68;
  CRect *local_64;
  undefined4 *local_60;
  CRect *local_5c;
  int local_58;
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
      iVar10 = *(int *)(param_1 + 0xac);
      iVar14 = uVar15 * 0x18;
      if (*(int *)(iVar14 + 4 + iVar10) == 0) break;
      if (uVar15 == 0) {
        FUN_004eefc0(*(undefined4 *)(*(int *)(*(int *)(iVar10 + 4) + 0xec) + 0x1c),param_1 + 0xc4,
                     param_5);
        *(undefined1 *)(*(int *)(param_1 + 0xac) + 8) = 1;
        puVar2 = (ushort *)(*(int *)(*(int *)(param_1 + 0xac) + 4) + 0x14);
        *puVar2 = *puVar2 & 0xfffe;
        uVar18 = 0x40000000;
        puVar6 = &uStack_44;
        FUN_00411f00(auStack_38,param_4);
        FUN_0040de60(puVar6,uVar18);
        pfVar11 = (float *)FUN_004096b0(auStack_2c,param_4);
        fStack_48 = 50.0;
        pfVar16 = &fStack_48;
        fVar4 = SQRT(pfVar11[2] * pfVar11[2] + pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11) * 0.5;
        local_4c = fVar4 * 0.1;
        if (50.0 <= local_4c) {
          pfVar16 = &local_4c;
        }
        FUN_0045ab20();
        fStack_4 = *pfVar16;
        iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0xac) + 4) + 0xec);
        *(undefined4 *)(iVar10 + 0xc) = uStack_44;
        fStack_4 = fStack_4 + fVar4;
        *(undefined4 *)(iVar10 + 0x10) = uStack_40;
        *(undefined4 *)(iVar10 + 0x14) = uStack_3c;
        uStack_8 = uStack_3c;
        *(float *)(iVar10 + 0x18) = fStack_4;
        uStack_10 = uStack_44;
        uStack_c = uStack_40;
      }
      else if (*(char *)(iVar14 + -0x10 + iVar10) != '\0') {
        pfVar16 = (float *)(iVar14 + 0xc + iVar10);
        *pfVar16 = param_2 + *pfVar16;
        iVar10 = iVar14 + *(int *)(param_1 + 0xac);
        fVar4 = 1.0 / *(float *)(iVar10 + 0x14);
        if (fVar4 < *(float *)(iVar10 + 0xc)) {
          *(float *)(iVar10 + 0xc) = *(float *)(iVar10 + 0xc) - fVar4;
          iVar10 = *(int *)(*(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac)) + 0xec);
          puVar6 = *(undefined4 **)
                    (*(int *)(*(int *)(iVar14 + *(int *)(param_1 + 0xac) + -0x14) + 0xec) + 0x1c);
          puVar17 = *(undefined4 **)(iVar10 + 0x1c);
          for (iVar9 = (uint)*(ushort *)(iVar10 + 8) * 3; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar17 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar17 = puVar17 + 1;
          }
          for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
            *(undefined1 *)puVar17 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar17 = (undefined4 *)((int)puVar17 + 1);
          }
          *(undefined1 *)(iVar14 + 8 + *(int *)(param_1 + 0xac)) = 1;
          puVar2 = (ushort *)(*(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac)) + 0x14);
          *puVar2 = *puVar2 & 0xfffe;
          iVar10 = *(int *)(*(int *)(iVar14 + -0x14 + *(int *)(param_1 + 0xac)) + 0xec);
          iVar9 = *(int *)(*(int *)(iVar14 + *(int *)(param_1 + 0xac) + 4) + 0xec);
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
          *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(iVar10 + 0x10);
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
          *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar10 + 0x18);
        }
      }
      *(undefined2 *)(*(int *)(*(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac)) + 0xec) + 0x2e) =
           0xffff;
      (**(code **)(**(int **)(*(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac)) + 0x18) + 0x60))
                (0xbf800000,1);
    }
    iVar9 = *(int *)(param_1 + 0xdc);
    iVar10 = iVar9 * 2;
    local_4c = (float)(iVar10 + -2);
    local_68 = 1;
    if (*(char *)(param_1 + 0xe1) == '\0') {
      local_68 = iVar9 - 1;
      iVar10 = iVar9 * 4 + -4;
    }
    local_58 = FUN_00423d90(iVar10 * 0xc);
    if (local_58 == 0) {
      local_58 = 0;
    }
    pCVar5 = (CRect *)FUN_00423d90(iVar10 << 4);
    if (pCVar5 == (CRect *)0x0) {
      local_5c = (CRect *)0x0;
      pCVar5 = local_5c;
    }
    else {
      this = pCVar5;
      local_5c = (CRect *)iVar10;
      if (-1 < iVar10 + -1) {
        do {
          CRect::CRect(this,0,0,0,0);
          local_5c = (CRect *)((int)local_5c + -1);
          this = this + 0x10;
        } while (local_5c != (CRect *)0x0);
      }
    }
    local_5c = pCVar5;
    local_60 = (undefined4 *)FUN_00423d90(iVar10 * 8);
    if (local_60 == (undefined4 *)0x0) {
      local_60 = (undefined4 *)0x0;
    }
    puVar6 = (undefined4 *)FUN_00423d90(local_68 * 2);
    puVar7 = (undefined2 *)FUN_00423d90(iVar10 * 2);
    if (*(char *)(param_1 + 0xe1) == '\0') {
      if (0 < (int)local_68) {
        puVar17 = puVar6;
        for (uVar12 = local_68 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
          *puVar17 = 0x40004;
          puVar17 = puVar17 + 1;
        }
        for (uVar12 = (uint)((local_68 & 1) != 0); uVar12 != 0; uVar12 = uVar12 - 1) {
          *(undefined2 *)puVar17 = 4;
          puVar17 = (undefined4 *)((int)puVar17 + 2);
        }
      }
    }
    else {
      *(short *)puVar6 = (short)iVar10;
    }
    uVar12 = 0;
    if (0 < iVar10) {
      local_6c = local_60;
      local_20 = 0x3f800000;
      local_1c = 0x3f000000;
      local_18 = 0x3f000000;
      local_14 = 0x3f800000;
      local_64 = local_5c;
      puVar13 = puVar7;
      do {
        *puVar13 = (short)uVar12;
        *(undefined4 *)local_64 = 0x3f800000;
        *(undefined4 *)(local_64 + 4) = 0x3f000000;
        *(undefined4 *)(local_64 + 8) = 0x3f000000;
        *(undefined4 *)(local_64 + 0xc) = 0x3f800000;
        uVar8 = uVar12 & 0x80000001;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
        }
        if (uVar8 == 0) {
          *local_6c = 0;
LAB_004ee541:
          local_6c[1] = 0;
        }
        else if (uVar8 == 1) {
          *local_6c = 0x3f800000;
          goto LAB_004ee541;
        }
        uVar12 = uVar12 + 1;
        local_64 = local_64 + 0x10;
        local_6c = local_6c + 2;
        puVar13 = puVar13 + 1;
      } while ((int)uVar12 < iVar10);
    }
    FUN_004eefc0(local_58,param_1 + 0xc4,param_5);
    iVar9 = FUN_00423d90(0x104);
    if (iVar9 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = FUN_005b1c00(iVar10,local_58,0,local_5c,local_60,local_4c,local_68,puVar6,puVar7);
    }
    piVar3 = (int *)(iVar14 + 4 + *(int *)(param_1 + 0xac));
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    if (*piVar3 != 0) {
      FUN_004019a0();
    }
    *piVar3 = iVar10;
    FUN_00576e00(*(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xac)),4,1,0);
    iVar10 = *(int *)(iVar14 + *(int *)(param_1 + 0xac));
    if (iVar10 == 0) {
      puVar6 = (undefined4 *)FUN_0047bb40(0x20);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
        uVar18 = extraout_ECX;
      }
      else {
        FUN_00407c90();
        *puVar6 = &PTR_FUN_006148a0;
        puVar6[6] = 0;
        puVar6[7] = 1;
        uVar18 = extraout_ECX_00;
      }
      puVar6[6] = 1;
      puVar6[7] = 0;
      FUN_0041b670(puVar6);
      FUN_0041b6b0(uVar18);
    }
    else {
      uVar12 = 0;
      if (*(int *)(iVar10 + 0xf0) != 0) {
        do {
          iVar9 = *(int *)(*(int *)(iVar10 + 0xe8) + uVar12 * 4);
          if (iVar9 != 0) {
            FUN_0048c410(iVar9,*(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xac)));
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)(iVar10 + 0xf0));
      }
    }
    puVar6 = (undefined4 *)FUN_0047bb40(0x1c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_00407c90();
      *puVar6 = &PTR_FUN_00614830;
      FUN_00407c60(1,0);
      FUN_00407c60(1,1);
      puVar6[6] = 3;
    }
    FUN_00407c60(1,0);
    FUN_00407c60(0,1);
    uVar18 = extraout_ECX_01;
    FUN_0041b670(puVar6);
    FUN_0041b6b0(uVar18);
    (**(code **)(**(int **)(param_1 + 0x9c) + 0x9c))
              (*(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xac)),0);
    FUN_0056c210();
    FUN_0056c5a0();
    (**(code **)(**(int **)(param_1 + 0x9c) + 0x60))(0xbf800000,1);
    iVar10 = *(int *)(iVar14 + 4 + *(int *)(param_1 + 0xac));
    if (uVar15 == 0) {
      puVar2 = (ushort *)(iVar10 + 0x14);
      *puVar2 = *puVar2 & 0xfffe;
      *(undefined1 *)(*(int *)(param_1 + 0xac) + 8) = 1;
    }
    else {
      pbVar1 = (byte *)(iVar10 + 0x14);
      *pbVar1 = *pbVar1 | 1;
      *(undefined1 *)(iVar14 + 8 + *(int *)(param_1 + 0xac)) = 0;
    }
  } while( true );
}


