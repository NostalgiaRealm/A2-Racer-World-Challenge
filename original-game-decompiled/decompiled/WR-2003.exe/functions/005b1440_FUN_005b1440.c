
/* ==== FUN_005b1440 @ 005b1440 ==== 
 * signature: undefined FUN_005b1440(void)
 * body: 005b1440-005b18d0
 */

void __fastcall FUN_005b1440(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float *pfVar14;
  uint uStack_74;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_1[8] == 0) {
    uVar4 = *(ushort *)(param_1 + 2);
    iVar6 = FUN_00423d90((uint)uVar4 * 0xc);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      FUN_00401000(iVar6,0xc,(uint)uVar4,FUN_0042d8d0);
    }
    param_1[8] = iVar6;
  }
  puVar13 = (undefined4 *)param_1[8];
  for (iVar6 = (uint)*(ushort *)(param_1 + 2) * 3; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar13 = 0;
    puVar13 = (undefined4 *)((int)puVar13 + 1);
  }
  pfVar9 = (float *)param_1[7];
  pfVar12 = (float *)param_1[8];
  uVar4 = (**(code **)(*param_1 + 0x3c))();
  if (uVar4 >> 1 != 0) {
    uStack_74 = (uint)(uVar4 >> 1);
    pfVar8 = pfVar12 + 3;
    pfVar14 = pfVar9;
    pfVar3 = pfVar12;
    do {
      pfVar11 = pfVar3 + 6;
      pfVar1 = pfVar14 + 3;
      FUN_0040e7d0(*pfVar1 - *pfVar14,pfVar14[4] - pfVar14[1],pfVar14[5] - pfVar14[2]);
      fStack_60 = fStack_24;
      fStack_5c = fStack_20;
      fStack_58 = fStack_1c;
      FUN_0040e7d0(pfVar14[6] - *pfVar1,pfVar14[7] - pfVar14[4],pfVar14[8] - pfVar14[5]);
      fStack_30 = fStack_48;
      fStack_2c = fStack_44;
      fStack_28 = fStack_40;
      FUN_0040e7d0(fStack_40 * fStack_5c - fStack_44 * fStack_58,
                   fStack_48 * fStack_58 - fStack_40 * fStack_60,
                   fStack_44 * fStack_60 - fStack_48 * fStack_5c);
      fVar2 = fStack_4c * fStack_4c + fStack_50 * fStack_50 + fStack_54 * fStack_54;
      if (fVar2 == 0.0) {
        fStack_64 = 0.0;
      }
      else {
        uVar7 = ((uint)fVar2 >> 0x17) - 0x7f;
        uVar10 = (uint)fVar2 & 0x7fffff;
        if ((uVar7 & 1) != 0) {
          uVar10 = uVar10 | 0x800000;
        }
        fStack_64 = 1.0 / (float)(*(uint *)(DAT_00666b08 + (uVar10 >> 0x10) * 4) |
                                 ((short)((short)uVar7 >> 1) + 0x7f) * 0x800000);
      }
      fStack_6c = fStack_54 * fStack_64;
      pfVar9 = pfVar14 + 6;
      fStack_68 = fStack_50 * fStack_64;
      fStack_64 = fStack_4c * fStack_64;
      *pfVar12 = fStack_6c + *pfVar12;
      pfVar12[1] = fStack_68 + pfVar12[1];
      pfVar12[2] = fStack_64 + pfVar12[2];
      *pfVar8 = fStack_6c + *pfVar8;
      pfVar8[1] = fStack_68 + pfVar8[1];
      pfVar8[2] = fStack_64 + pfVar8[2];
      *pfVar11 = fStack_6c + *pfVar11;
      pfVar3[7] = fStack_68 + pfVar3[7];
      pfVar3[8] = fStack_64 + pfVar3[8];
      FUN_0040e7d0(*pfVar9 - *pfVar1,pfVar14[7] - pfVar14[4],pfVar14[8] - pfVar14[5]);
      fStack_58 = fStack_10;
      fStack_60 = fStack_18;
      fStack_5c = fStack_14;
      FUN_0040e7d0(pfVar14[9] - *pfVar9,pfVar14[10] - pfVar14[7],pfVar14[0xb] - pfVar14[8]);
      fStack_30 = fStack_3c;
      fStack_2c = fStack_38;
      fStack_28 = fStack_34;
      FUN_0040e7d0(fStack_38 * fStack_58 - fStack_34 * fStack_5c,
                   fStack_34 * fStack_60 - fStack_3c * fStack_58,
                   fStack_3c * fStack_5c - fStack_38 * fStack_60);
      fStack_6c = fStack_c;
      fStack_68 = fStack_8;
      fStack_64 = fStack_4;
      FUN_005b18e0(&fStack_6c);
      pfVar12[3] = fStack_6c + pfVar12[3];
      pfVar12[4] = fStack_68 + pfVar12[4];
      pfVar12[5] = fStack_64 + pfVar12[5];
      FUN_004bd990(&fStack_6c);
      FUN_004bd990(&fStack_6c);
      pfVar12 = pfVar12 + 6;
      pfVar8 = pfVar8 + 6;
      uStack_74 = uStack_74 - 1;
      pfVar14 = pfVar9;
      pfVar3 = pfVar11;
    } while (uStack_74 != 0);
  }
  uVar7 = (**(code **)(*param_1 + 0x3c))();
  if ((uVar7 & 1) != 0) {
    pfVar8 = (float *)FUN_004096b0(&fStack_c,pfVar9);
    fStack_60 = *pfVar8;
    fStack_5c = pfVar8[1];
    fStack_58 = pfVar8[2];
    pfVar9 = (float *)FUN_004096b0(&fStack_c,pfVar9 + 3);
    fStack_30 = *pfVar9;
    fStack_2c = pfVar9[1];
    fStack_28 = pfVar9[2];
    pfVar9 = (float *)FUN_0040d120(&fStack_c,&fStack_30);
    fStack_6c = *pfVar9;
    fStack_68 = pfVar9[1];
    fStack_64 = pfVar9[2];
    FUN_005b18e0(&fStack_6c);
    FUN_004bd990(&fStack_6c);
    FUN_004bd990(&fStack_6c);
    FUN_004bd990(&fStack_6c);
  }
  uVar5 = (**(code **)(*param_1 + 0x30))(0xc);
  FUN_005b5c70(pfVar12,uVar5);
  *(byte *)((int)param_1 + 0x2e) = *(byte *)((int)param_1 + 0x2e) | 2;
  return;
}


