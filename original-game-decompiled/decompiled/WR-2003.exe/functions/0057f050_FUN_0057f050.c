
/* ==== FUN_0057f050 @ 0057f050 ==== 
 * signature: undefined FUN_0057f050(void)
 * body: 0057f050-0057f3e1
 */

void __thiscall FUN_0057f050(int param_1,float *param_2,float *param_3,char param_4)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  float *pfVar12;
  undefined4 *puVar13;
  float fStack_6c;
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
  
  uVar7 = (**(code **)(**(int **)(param_1 + 0xec) + 0x30))();
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xec) + 0x1c);
  puVar13 = *(undefined4 **)(*(int *)(param_1 + 0xec) + 0x20);
  if (param_4 == '\0') {
    if ((puVar1 != (undefined4 *)0x0) && (uVar7 != 0)) {
      uVar11 = (uint)uVar7;
      puVar10 = puVar1;
      do {
        uVar8 = FUN_005b5030(&fStack_54,puVar10);
        puVar9 = (undefined4 *)FUN_00411f00(&fStack_60,uVar8);
        *puVar10 = *puVar9;
        puVar10[1] = puVar9[1];
        uVar11 = uVar11 - 1;
        puVar10[2] = puVar9[2];
        puVar10 = puVar10 + 3;
      } while (uVar11 != 0);
    }
    if ((puVar13 != (undefined4 *)0x0) && (FUN_005b50f0(&fStack_24), uVar7 != 0)) {
      uVar11 = (uint)uVar7;
      do {
        puVar10 = (undefined4 *)FUN_005b5090(&fStack_54,puVar13,&fStack_24);
        *puVar13 = *puVar10;
        puVar13[1] = puVar10[1];
        uVar11 = uVar11 - 1;
        puVar13[2] = puVar10[2];
        puVar13 = puVar13 + 3;
      } while (uVar11 != 0);
    }
  }
  else {
    uVar8 = FUN_005b4ea0(&fStack_24,(float *)(param_1 + 0x2c));
    FUN_005b54a0(&fStack_48,uVar8);
    fVar5 = param_2[3] * *(float *)(param_1 + 0x50) +
            param_2[4] * *(float *)(param_1 + 0x54) + param_2[5] * *(float *)(param_1 + 0x58);
    fVar6 = param_2[6] * *(float *)(param_1 + 0x50) +
            param_2[7] * *(float *)(param_1 + 0x54) + param_2[8] * *(float *)(param_1 + 0x58);
    fStack_5c = fVar5 + param_3[1];
    fStack_58 = fVar6 + param_3[2];
    fVar2 = (*param_2 * *(float *)(param_1 + 0x50) +
             param_2[1] * *(float *)(param_1 + 0x54) + param_2[2] * *(float *)(param_1 + 0x58) +
            *param_3) - *(float *)(param_1 + 0x50);
    fVar4 = fStack_5c - *(float *)(param_1 + 0x54);
    fVar3 = fStack_58 - *(float *)(param_1 + 0x58);
    FUN_0040e7d0(fVar2 * *(float *)(param_1 + 0x2c) +
                 fVar4 * *(float *)(param_1 + 0x38) + fVar3 * *(float *)(param_1 + 0x44),
                 fVar2 * *(float *)(param_1 + 0x30) +
                 fVar4 * *(float *)(param_1 + 0x3c) + fVar3 * *(float *)(param_1 + 0x48),
                 fVar2 * *(float *)(param_1 + 0x34) +
                 fVar4 * *(float *)(param_1 + 0x40) + fVar3 * *(float *)(param_1 + 0x4c));
    fVar2 = 1.0 / *(float *)(param_1 + 0x5c);
    FUN_0040e7d0(fStack_60 * fVar2,fStack_5c * fVar2,fStack_58 * fVar2);
    if ((puVar1 != (undefined4 *)0x0) && (uVar7 != 0)) {
      pfVar12 = (float *)(puVar1 + 1);
      uVar11 = (uint)uVar7;
      do {
        FUN_0040e7d0(fStack_48 * pfVar12[-1] + fStack_40 * pfVar12[1] + fStack_44 * *pfVar12,
                     fStack_34 * pfVar12[1] + fStack_3c * pfVar12[-1] + fStack_38 * *pfVar12,
                     fStack_28 * pfVar12[1] + fStack_30 * pfVar12[-1] + fStack_2c * *pfVar12);
        FUN_0040e7d0(fStack_60 + fStack_54,fStack_50 + fStack_5c,fStack_4c + fStack_58);
        pfVar12[-1] = fStack_6c;
        *pfVar12 = fVar5;
        pfVar12[1] = fVar6;
        pfVar12 = pfVar12 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if ((puVar13 != (undefined4 *)0x0) && (FUN_005b50f0(&fStack_24), uVar7 != 0)) {
      pfVar12 = (float *)(puVar13 + 1);
      uVar11 = (uint)uVar7;
      do {
        FUN_0040e7d0(fStack_18 * *pfVar12 + fStack_24 * pfVar12[-1] + fStack_c * pfVar12[1],
                     fStack_14 * *pfVar12 + fStack_20 * pfVar12[-1] + fStack_8 * pfVar12[1],
                     fStack_10 * *pfVar12 + fStack_1c * pfVar12[-1] + fStack_4 * pfVar12[1]);
        pfVar12[-1] = fStack_60;
        *pfVar12 = fStack_5c;
        pfVar12[1] = fStack_58;
        pfVar12 = pfVar12 + 3;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  FUN_005b9c80(uVar7,puVar1);
  return;
}


