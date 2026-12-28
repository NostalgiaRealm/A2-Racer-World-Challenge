
/* ==== FUN_00579760 @ 00579760 ==== 
 * signature: undefined FUN_00579760(void)
 * body: 00579760-00579b0d
 */

void __thiscall FUN_00579760(int param_1,float *param_2,float *param_3,char param_4)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  undefined4 *puVar11;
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
  
  uVar5 = (**(code **)(**(int **)(param_1 + 0xec) + 0x30))();
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xec) + 0x1c);
  puVar11 = *(undefined4 **)(*(int *)(param_1 + 0xec) + 0x20);
  if (param_4 == '\0') {
    if ((puVar1 != (undefined4 *)0x0) && (uVar5 != 0)) {
      uVar9 = (uint)uVar5;
      puVar8 = puVar1;
      do {
        uVar6 = FUN_005ad5b0(&fStack_54,puVar8);
        puVar7 = (undefined4 *)FUN_00411d90(&fStack_60,uVar6);
        *puVar8 = *puVar7;
        puVar8[1] = puVar7[1];
        uVar9 = uVar9 - 1;
        puVar8[2] = puVar7[2];
        puVar8 = puVar8 + 3;
      } while (uVar9 != 0);
    }
    if ((puVar11 != (undefined4 *)0x0) && (FUN_005ad670(&fStack_24), uVar5 != 0)) {
      uVar9 = (uint)uVar5;
      do {
        puVar8 = (undefined4 *)FUN_005ad610(&fStack_54,puVar11,&fStack_24);
        *puVar11 = *puVar8;
        puVar11[1] = puVar8[1];
        uVar9 = uVar9 - 1;
        puVar11[2] = puVar8[2];
        puVar11 = puVar11 + 3;
      } while (uVar9 != 0);
    }
  }
  else {
    uVar6 = FUN_005ad420(&fStack_24,(float *)(param_1 + 0x2c));
    FUN_005ada10(&fStack_48,uVar6);
    fStack_4c = param_2[6] * *(float *)(param_1 + 0x50) +
                param_2[7] * *(float *)(param_1 + 0x54) + param_2[8] * *(float *)(param_1 + 0x58);
    fVar4 = (*param_2 * *(float *)(param_1 + 0x50) +
             param_2[1] * *(float *)(param_1 + 0x54) + param_2[2] * *(float *)(param_1 + 0x58) +
            *param_3) - *(float *)(param_1 + 0x50);
    fVar2 = (param_2[3] * *(float *)(param_1 + 0x50) +
             param_2[4] * *(float *)(param_1 + 0x54) + param_2[5] * *(float *)(param_1 + 0x58) +
            param_3[1]) - *(float *)(param_1 + 0x54);
    fVar3 = (fStack_4c + param_3[2]) - *(float *)(param_1 + 0x58);
    FUN_004fa7b0(fVar4 * *(float *)(param_1 + 0x2c) +
                 fVar2 * *(float *)(param_1 + 0x38) + fVar3 * *(float *)(param_1 + 0x44),
                 fVar4 * *(float *)(param_1 + 0x30) +
                 fVar2 * *(float *)(param_1 + 0x3c) + fVar3 * *(float *)(param_1 + 0x48),
                 fVar4 * *(float *)(param_1 + 0x34) +
                 fVar2 * *(float *)(param_1 + 0x40) + fVar3 * *(float *)(param_1 + 0x4c));
    fVar3 = 1.0 / *(float *)(param_1 + 0x5c);
    FUN_004fa7b0(fVar4 * fVar3,fVar2 * fVar3,fStack_64 * fVar3);
    if ((puVar1 != (undefined4 *)0x0) && (uVar5 != 0)) {
      pfVar10 = (float *)(puVar1 + 1);
      uVar9 = (uint)uVar5;
      do {
        FUN_004fa7b0(fStack_44 * *pfVar10 + fStack_48 * pfVar10[-1] + fStack_40 * pfVar10[1],
                     fStack_38 * *pfVar10 + fStack_34 * pfVar10[1] + fStack_3c * pfVar10[-1],
                     fStack_2c * *pfVar10 + fStack_28 * pfVar10[1] + fStack_30 * pfVar10[-1]);
        FUN_004fa7b0(fVar4 + fStack_60,fStack_5c + fVar2,fStack_58 + fStack_64);
        pfVar10[-1] = fStack_54;
        *pfVar10 = fStack_50;
        pfVar10[1] = fStack_4c;
        pfVar10 = pfVar10 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    if ((puVar11 != (undefined4 *)0x0) && (FUN_005ad670(&fStack_24), uVar5 != 0)) {
      pfVar10 = (float *)(puVar11 + 1);
      uVar9 = (uint)uVar5;
      do {
        FUN_004fa7b0(fStack_18 * *pfVar10 + fStack_24 * pfVar10[-1] + fStack_c * pfVar10[1],
                     fStack_14 * *pfVar10 + fStack_20 * pfVar10[-1] + fStack_8 * pfVar10[1],
                     fStack_10 * *pfVar10 + fStack_1c * pfVar10[-1] + fStack_4 * pfVar10[1]);
        pfVar10[-1] = fStack_54;
        *pfVar10 = fStack_50;
        pfVar10[1] = fStack_4c;
        pfVar10 = pfVar10 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  FUN_005af890(uVar5,puVar1);
  return;
}


