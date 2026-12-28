
/* ==== FUN_00607fc0 @ 00607fc0 ==== 
 * signature: undefined FUN_00607fc0(void)
 * body: 00607fc0-006081e1
 */

void __fastcall FUN_00607fc0(int param_1)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  
  iVar5 = *(int *)(param_1 + 4);
  fVar2 = *(float *)(iVar5 + 0x84);
  iVar6 = *(int *)(param_1 + 8);
  fVar3 = *(float *)(iVar5 + 0x88);
  fVar4 = *(float *)(iVar5 + 0x8c);
  fVar8 = fVar2 * *(float *)(iVar6 + 0x118) +
          fVar3 * *(float *)(iVar6 + 0x11c) + fVar4 * *(float *)(iVar6 + 0x120) +
          *(float *)(iVar6 + 0x124);
  fVar9 = 1.0 / fVar8;
  fVar10 = (fVar2 * *(float *)(iVar6 + 0xe8) +
            fVar3 * *(float *)(iVar6 + 0xec) + fVar4 * *(float *)(iVar6 + 0xf0) +
           *(float *)(iVar6 + 0xf4)) * fVar9 * 0.5 + 0.5;
  fVar2 = (fVar2 * *(float *)(iVar6 + 0xf8) +
           fVar3 * *(float *)(iVar6 + 0xfc) + fVar4 * *(float *)(iVar6 + 0x100) +
          *(float *)(iVar6 + 0x104)) * fVar9 * 0.5 + 0.5;
  FUN_00607d40();
  if ((DAT_00662e08 == 0) || (*(int *)(*(int *)(param_1 + 4) + 0x174) == 1)) {
    iVar5 = *(int *)(param_1 + 8);
    fVar3 = (fVar8 - *(float *)(iVar5 + 0x168)) /
            (*(float *)(iVar5 + 0x16c) - *(float *)(iVar5 + 0x168));
  }
  else {
    fVar3 = 0.0;
  }
  iVar5 = *(int *)(param_1 + 8);
  fVar11 = (float10)*(float *)(param_1 + 0xc) /
           ((float10)*(float *)(iVar5 + 0x174) - (float10)*(float *)(iVar5 + 0x170));
  pfVar7 = *(float **)(*(int *)(param_1 + 0x278) + 0x10);
  fVar4 = *(float *)(param_1 + 0xc) / (*(float *)(iVar5 + 0x178) - *(float *)(iVar5 + 0x17c));
  fVar12 = (float10)fcos((float10)*(float *)(param_1 + 0x14));
  fVar13 = (float10)fsin((float10)*(float *)(param_1 + 0x14));
  fVar14 = (float10)(float)fVar12 * fVar11;
  *pfVar7 = (float)(fVar14 + (float10)fVar10);
  fVar15 = fVar13 * (float10)fVar4;
  pfVar7[1] = (float)(fVar15 + (float10)fVar2);
  fVar13 = fVar13 * fVar11;
  pfVar7[2] = fVar3;
  fVar4 = (float)fVar12 * fVar4;
  pfVar7[3] = (float)((float10)fVar10 - fVar13);
  pfVar7[4] = fVar4 + fVar2;
  pfVar7[5] = fVar3;
  pfVar7[6] = fVar10 - (float)fVar14;
  pfVar7[7] = fVar2 - (float)fVar15;
  pfVar7[8] = fVar3;
  pfVar7[9] = (float)(fVar13 + (float10)fVar10);
  pfVar7[10] = fVar2 - fVar4;
  pfVar7[0xb] = fVar3;
  puVar1 = (ushort *)(*(int *)(param_1 + 0x278) + 0x1c);
  *puVar1 = *puVar1 | 1;
  return;
}


