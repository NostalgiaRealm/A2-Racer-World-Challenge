
/* ==== FUN_00444710 @ 00444710 ==== 
 * signature: undefined FUN_00444710(void)
 * body: 00444710-00444af4
 */

void __thiscall
FUN_00444710(int *param_1,float *param_2,int param_3,float *param_4,float *param_5,float param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float10 fVar15;
  float10 fVar16;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  pfVar7 = (float *)*param_1;
  pfVar3 = (float *)(param_3 + 0x110);
  param_1[0x1b] = (int)pfVar3;
  local_20 = *param_2 - *(float *)(param_3 + 0x140);
  local_1c = param_2[1] - *(float *)(param_3 + 0x144);
  pfVar1 = (float *)(param_3 + 0x34);
  local_18 = param_2[2] - *(float *)(param_3 + 0x148);
  fVar11 = local_1c * pfVar7[2] - local_18 * pfVar7[1];
  fVar14 = local_18 * *pfVar7 - local_20 * pfVar7[2];
  fVar8 = *(float *)(param_3 + 0x118);
  fVar9 = *(float *)(param_3 + 0x128);
  fVar13 = local_20 * pfVar7[1] - local_1c * *pfVar7;
  fVar4 = *(float *)(param_3 + 0x114);
  fVar5 = *(float *)(param_3 + 0x124);
  fVar10 = *(float *)(param_3 + 0x138);
  fVar6 = *(float *)(param_3 + 0x134);
  *param_4 = *(float *)(param_3 + 0x120) * fVar14 +
             *pfVar3 * fVar11 + *(float *)(param_3 + 0x130) * fVar13;
  fVar12 = fVar4 * fVar11 + fVar14 * fVar5 + fVar13 * fVar6;
  param_4[3] = 1.0;
  param_4[1] = fVar12;
  fVar8 = fVar8 * fVar11 + fVar14 * fVar9 + fVar13 * fVar10;
  param_4[2] = fVar8;
  fVar12 = fVar12 * *(float *)(param_3 + 0x38);
  fVar8 = fVar8 * *(float *)(param_3 + 0x3c);
  fVar4 = *(float *)(param_3 + 0x40);
  fVar5 = *param_4;
  fVar6 = *pfVar1;
  param_5[1] = fVar12;
  *param_5 = fVar5 * fVar6;
  param_5[2] = fVar8;
  param_5[3] = fVar4;
  param_1[0x35] =
       (int)(fVar4 * param_4[3] + *param_4 * *param_5 + fVar12 * param_4[1] + fVar8 * param_4[2] +
            (float)param_1[0x35]);
  pfVar7 = (float *)param_1[1];
  param_1[0x41] =
       (int)((*(float *)(param_3 + 0xb0) * *param_4 +
              *(float *)(param_3 + 0xb4) * param_4[1] + *(float *)(param_3 + 0xb8) * param_4[2] +
             *(float *)*param_1 * *(float *)(param_3 + 0xc0) +
             *(float *)(*param_1 + 4) * *(float *)(param_3 + 0xc4) +
             *(float *)(*param_1 + 8) * *(float *)(param_3 + 200)) * param_6 + (float)param_1[0x41])
  ;
  if (pfVar7 != (float *)0x0) {
    fVar8 = *(float *)(param_3 + 0x118);
    fVar9 = *(float *)(param_3 + 0x128);
    fVar10 = *(float *)(param_3 + 0x138);
    fVar11 = local_1c * pfVar7[2] - local_18 * pfVar7[1];
    fVar13 = local_18 * *pfVar7 - local_20 * pfVar7[2];
    pfVar2 = param_4 + 4;
    fVar12 = local_20 * pfVar7[1] - local_1c * *pfVar7;
    fVar4 = *(float *)(param_3 + 0x114);
    fVar5 = *(float *)(param_3 + 0x124);
    fVar6 = *(float *)(param_3 + 0x134);
    *pfVar2 = *(float *)(param_3 + 0x120) * fVar13 +
              *pfVar3 * fVar11 + *(float *)(param_3 + 0x130) * fVar12;
    param_4[5] = fVar4 * fVar11 + fVar13 * fVar5 + fVar12 * fVar6;
    param_4[6] = fVar8 * fVar11 + fVar13 * fVar9 + fVar12 * fVar10;
    param_4[7] = 1.0;
    fVar4 = param_4[5];
    fVar5 = *(float *)(param_3 + 0x38);
    fVar6 = param_4[6];
    fVar8 = *(float *)(param_3 + 0x3c);
    fVar9 = *pfVar2;
    fVar10 = *pfVar1;
    param_5[7] = param_4[7] * *(float *)(param_3 + 0x40);
    param_5[6] = fVar6 * fVar8;
    param_5[4] = fVar9 * fVar10;
    param_5[5] = fVar4 * fVar5;
    param_1[0x3a] =
         (int)(*pfVar2 * param_5[4] +
               param_5[5] * param_4[5] + param_5[6] * param_4[6] + param_5[7] * param_4[7] +
              (float)param_1[0x3a]);
    param_1[0x36] =
         (int)(param_5[4] * *param_4 + param_5[5] * param_4[1] + param_5[6] * param_4[2] +
              (float)param_1[0x36]);
    pfVar3 = (float *)param_1[1];
    param_1[0x42] =
         (int)((*(float *)(param_3 + 0xc0) * *pfVar3 +
                *(float *)(param_3 + 0xc4) * pfVar3[1] + *(float *)(param_3 + 200) * pfVar3[2] +
               *pfVar2 * *(float *)(param_3 + 0xb0) +
               param_4[5] * *(float *)(param_3 + 0xb4) + param_4[6] * *(float *)(param_3 + 0xb8)) *
               param_6 + (float)param_1[0x42]);
    if (param_1[2] != 0) {
      FUN_0041ea50(&local_20,param_1[2]);
      FUN_00420350(local_10,param_4 + 8);
      pfVar3 = param_4 + 8;
      param_4[0xb] = 1.0;
      FUN_00444b30(pfVar3,pfVar1);
      fVar4 = (float)param_1[0x3f];
      fVar15 = (float10)FUN_00444b00(pfVar3);
      param_1[0x3f] = (int)(float)(fVar15 + (float10)fVar4);
      fVar4 = (float)param_1[0x37];
      fVar15 = (float10)FUN_004536d0(param_4);
      param_1[0x37] = (int)(float)(fVar15 + (float10)fVar4);
      fVar4 = (float)param_1[0x3b];
      fVar15 = (float10)FUN_004536d0(pfVar2);
      param_1[0x3b] = (int)(float)(fVar15 + (float10)fVar4);
      fVar15 = (float10)FUN_004536d0(pfVar3);
      fVar16 = (float10)FUN_004536d0(param_1[2]);
      param_1[0x43] =
           (int)(float)((fVar16 + (float10)(float)fVar15) * (float10)param_6 +
                       (float10)(float)param_1[0x43]);
    }
  }
  return;
}


