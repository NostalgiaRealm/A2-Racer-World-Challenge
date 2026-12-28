
/* ==== FUN_00444b70 @ 00444b70 ==== 
 * signature: undefined FUN_00444b70(void)
 * body: 00444b70-00444e1f
 */

void __thiscall
FUN_00444b70(undefined4 *param_1,int param_2,float *param_3,float *param_4,float param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float10 fVar15;
  
  pfVar14 = (float *)*param_1;
  pfVar1 = (float *)(param_2 + 0x110);
  param_1[0x1b] = pfVar1;
  fVar8 = *(float *)(param_2 + 0x114) * *pfVar14 +
          *(float *)(param_2 + 0x124) * pfVar14[1] + *(float *)(param_2 + 0x134) * pfVar14[2];
  fVar9 = *(float *)(param_2 + 0x128) * pfVar14[1] +
          *(float *)(param_2 + 0x118) * *pfVar14 + *(float *)(param_2 + 0x138) * pfVar14[2];
  fVar2 = *pfVar1;
  fVar3 = *pfVar14;
  fVar4 = *(float *)(param_2 + 0x120);
  fVar5 = pfVar14[1];
  fVar6 = *(float *)(param_2 + 0x130);
  fVar7 = pfVar14[2];
  param_3[3] = 0.0;
  *param_3 = fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3;
  param_3[1] = fVar8;
  param_3[2] = fVar9;
  fVar8 = fVar8 * *(float *)(param_2 + 0x38);
  fVar9 = fVar9 * *(float *)(param_2 + 0x3c);
  *param_4 = *(float *)(param_2 + 0x34) * *param_3;
  param_4[1] = fVar8;
  param_4[2] = fVar9;
  param_4[3] = 0.0;
  param_1[0x35] =
       fVar9 * param_3[2] + *param_3 * *param_4 + fVar8 * param_3[1] + (float)param_1[0x35];
  pfVar14 = (float *)param_1[1];
  param_1[0x41] =
       (*param_3 * *(float *)(param_2 + 0xb0) +
       *(float *)(param_2 + 0xb4) * param_3[1] + *(float *)(param_2 + 0xb8) * param_3[2]) * param_5
       + (float)param_1[0x41];
  if (pfVar14 != (float *)0x0) {
    fVar2 = *(float *)(param_2 + 0x134);
    fVar3 = pfVar14[2];
    fVar4 = *(float *)(param_2 + 0x124);
    fVar5 = pfVar14[1];
    fVar6 = *(float *)(param_2 + 0x114);
    fVar7 = *pfVar14;
    fVar8 = *(float *)(param_2 + 0x120);
    fVar9 = pfVar14[1];
    fVar10 = *(float *)(param_2 + 0x130);
    fVar11 = pfVar14[2];
    fVar12 = *pfVar1;
    fVar13 = *pfVar14;
    param_3[6] = *(float *)(param_2 + 0x128) * pfVar14[1] +
                 *(float *)(param_2 + 0x118) * *pfVar14 + *(float *)(param_2 + 0x138) * pfVar14[2];
    param_3[4] = fVar12 * fVar13 + fVar10 * fVar11 + fVar8 * fVar9;
    param_3[5] = fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3;
    param_3[7] = 0.0;
    fVar2 = param_3[5];
    fVar3 = *(float *)(param_2 + 0x38);
    fVar4 = param_3[7];
    fVar5 = *(float *)(param_2 + 0x40);
    fVar6 = *(float *)(param_2 + 0x34);
    fVar7 = param_3[4];
    param_4[6] = param_3[6] * *(float *)(param_2 + 0x3c);
    param_4[7] = fVar4 * fVar5;
    param_4[4] = fVar6 * fVar7;
    param_4[5] = fVar2 * fVar3;
    param_1[0x3a] =
         param_3[4] * param_4[4] + param_4[5] * param_3[5] + param_4[6] * param_3[6] +
         (float)param_1[0x3a];
    param_1[0x36] =
         param_4[4] * *param_3 + param_4[5] * param_3[1] + param_4[6] * param_3[2] +
         (float)param_1[0x36];
    param_1[0x42] =
         (param_3[4] * *(float *)(param_2 + 0xb0) +
         param_3[5] * *(float *)(param_2 + 0xb4) + param_3[6] * *(float *)(param_2 + 0xb8)) *
         param_5 + (float)param_1[0x42];
  }
  if (param_1[2] != 0) {
    FUN_004200f0(param_1[2],param_3 + 8);
    param_3[0xb] = 0.0;
    fVar2 = param_3[9];
    fVar3 = *(float *)(param_2 + 0x38);
    pfVar1 = param_4 + 8;
    pfVar14 = param_3 + 8;
    fVar4 = param_3[0xb];
    fVar5 = *(float *)(param_2 + 0x40);
    fVar6 = *(float *)(param_2 + 0x34);
    fVar7 = *pfVar14;
    param_4[10] = param_3[10] * *(float *)(param_2 + 0x3c);
    param_4[0xb] = fVar4 * fVar5;
    *pfVar1 = fVar6 * fVar7;
    param_4[9] = fVar2 * fVar3;
    param_1[0x3f] =
         *pfVar1 * *pfVar14 + param_4[9] * param_3[9] + param_4[10] * param_3[10] +
         (float)param_1[0x3f];
    param_1[0x37] =
         *param_3 * *pfVar1 + param_4[9] * param_3[1] + param_4[10] * param_3[2] +
         (float)param_1[0x37];
    fVar2 = (float)param_1[0x3b];
    fVar15 = (float10)FUN_004536d0(param_3 + 4);
    param_1[0x3b] = (float)(fVar15 + (float10)fVar2);
    fVar15 = (float10)FUN_004536d0(pfVar14);
    param_1[0x43] = (float)(fVar15 * (float10)param_5 + (float10)(float)param_1[0x43]);
  }
  return;
}


