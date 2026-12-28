
/* ==== FUN_005a9bd0 @ 005a9bd0 ==== 
 * signature: undefined FUN_005a9bd0(void)
 * body: 005a9bd0-005a9fdb
 */

void __fastcall FUN_005a9bd0(int *param_1)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  ushort uStack_5a;
  uint uStack_58;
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
    uVar3 = *(ushort *)(param_1 + 2);
    iVar5 = thunk_FUN_00479a60((uint)uVar3 * 0xc);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      FUN_00401000(iVar5,0xc,(uint)uVar3,FUN_005af350);
    }
    param_1[8] = iVar5;
  }
  puVar10 = (undefined4 *)param_1[8];
  for (iVar5 = (uint)*(ushort *)(param_1 + 2) * 3; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar10 = 0;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
  }
  pfVar8 = (float *)param_1[7];
  pfVar9 = (float *)param_1[8];
  uVar3 = (**(code **)(*param_1 + 0x3c))();
  if (uVar3 >> 1 != 0) {
    uStack_58 = (uint)(uVar3 >> 1);
    pfVar7 = pfVar9;
    pfVar11 = pfVar8;
    do {
      pfVar9 = pfVar11 + 3;
      FUN_004fa7b0(*pfVar9 - *pfVar11,pfVar11[4] - pfVar11[1],pfVar11[5] - pfVar11[2]);
      FUN_004fa7b0(pfVar11[6] - *pfVar9,pfVar11[7] - pfVar11[4],pfVar11[8] - pfVar11[5]);
      FUN_004fa7b0(fStack_28 * fStack_38 - fStack_34 * fStack_2c,
                   fStack_34 * fStack_30 - fStack_28 * fStack_3c,
                   fStack_3c * fStack_2c - fStack_30 * fStack_38);
      fVar2 = fStack_40 * fStack_40 + fStack_44 * fStack_44 + fStack_48 * fStack_48;
      if (fVar2 == 0.0) {
        fStack_4c = 0.0;
      }
      else {
        uVar6 = ((uint)fVar2 >> 0x17) - 0x7f;
        uStack_5a = (ushort)((uint)fVar2 >> 0x10) & 0x7f;
        if ((uVar6 & 1) != 0) {
          uStack_5a = uStack_5a | 0x80;
        }
        fStack_4c = 1.0 / (float)(*(uint *)(DAT_006584cc + (uint)uStack_5a * 4) |
                                 ((short)((short)uVar6 >> 1) + 0x7f) * 0x800000);
      }
      pfVar1 = pfVar7 + 3;
      fStack_54 = fStack_48 * fStack_4c;
      fStack_50 = fStack_44 * fStack_4c;
      fStack_4c = fStack_40 * fStack_4c;
      *pfVar7 = fStack_54 + *pfVar7;
      pfVar7[1] = fStack_50 + pfVar7[1];
      pfVar7[2] = fStack_4c + pfVar7[2];
      *pfVar1 = fStack_54 + *pfVar1;
      pfVar7[4] = fStack_50 + pfVar7[4];
      pfVar7[5] = fStack_4c + pfVar7[5];
      pfVar7[6] = fStack_54 + pfVar7[6];
      pfVar7[7] = fStack_50 + pfVar7[7];
      pfVar7[8] = fStack_4c + pfVar7[8];
      pfVar8 = pfVar11 + 6;
      FUN_004fa7b0(*pfVar8 - *pfVar9,pfVar11[7] - pfVar11[4],pfVar11[8] - pfVar11[5]);
      FUN_004fa7b0(pfVar11[9] - *pfVar8,pfVar11[10] - pfVar11[7],pfVar11[0xb] - pfVar11[8]);
      FUN_004fa7b0(fStack_10 * fStack_20 - fStack_1c * fStack_14,
                   fStack_1c * fStack_18 - fStack_10 * fStack_24,
                   fStack_24 * fStack_14 - fStack_18 * fStack_20);
      fStack_54 = fStack_c;
      fStack_50 = fStack_8;
      fStack_4c = fStack_4;
      FUN_005a9fe0(&fStack_54);
      pfVar9 = pfVar7 + 6;
      *pfVar1 = fStack_54 + *pfVar1;
      pfVar7[4] = fStack_50 + pfVar7[4];
      pfVar7[5] = fStack_4c + pfVar7[5];
      FUN_004ba440(&fStack_54);
      FUN_004ba440(&fStack_54);
      uStack_58 = uStack_58 - 1;
      pfVar7 = pfVar9;
      pfVar11 = pfVar8;
    } while (uStack_58 != 0);
  }
  uVar6 = (**(code **)(*param_1 + 0x3c))();
  if ((uVar6 & 1) != 0) {
    pfVar7 = (float *)FUN_00409570(&fStack_c,pfVar8);
    fStack_18 = *pfVar7;
    fStack_14 = pfVar7[1];
    fStack_10 = pfVar7[2];
    pfVar8 = (float *)FUN_00409570(&fStack_24,pfVar8 + 3);
    fStack_c = *pfVar8;
    fStack_8 = pfVar8[1];
    fStack_4 = pfVar8[2];
    pfVar8 = (float *)FUN_0040cf60(&fStack_24,&fStack_c);
    fStack_54 = *pfVar8;
    fStack_50 = pfVar8[1];
    fStack_4c = pfVar8[2];
    FUN_005a9fe0(&fStack_54);
    FUN_004ba440(&fStack_54);
    FUN_004ba440(&fStack_54);
    FUN_004ba440(&fStack_54);
  }
  uVar4 = (**(code **)(*param_1 + 0x30))(0xc);
  FUN_005ae1b0(pfVar9,uVar4);
  *(byte *)((int)param_1 + 0x2e) = *(byte *)((int)param_1 + 0x2e) | 2;
  return;
}


