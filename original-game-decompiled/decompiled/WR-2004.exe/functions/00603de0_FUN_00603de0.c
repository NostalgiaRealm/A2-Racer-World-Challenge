
/* ==== FUN_00603de0 @ 00603de0 ==== 
 * signature: undefined FUN_00603de0(void)
 * body: 00603de0-00604301
 */

float10 FUN_00603de0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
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
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = param_1[4];
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar8 = param_1[7];
  fVar9 = param_1[8];
  fVar10 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
  fVar11 = fVar7 * fVar4 + fVar8 * fVar5 + fVar9 * fVar6;
  fVar12 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9;
  fVar4 = fVar1 * fVar4 + fVar2 * fVar5 + fVar3 * fVar6;
  fVar5 = fVar1 * fVar7 + fVar2 * fVar8 + fVar3 * fVar9;
  fVar15 = (float10)fVar1 * (float10)fVar1 +
           (float10)fVar2 * (float10)fVar2 + (float10)fVar3 * (float10)fVar3;
  fVar1 = ABS(fVar12 * fVar10 - fVar11 * fVar11);
  *param_2 = fVar5 * fVar11 - fVar4 * fVar12;
  fVar2 = fVar4 * fVar11 - fVar5 * fVar10;
  *param_3 = fVar2;
  if (fVar2 + *param_2 < fVar1 == (fVar2 + *param_2 == fVar1)) {
    if (*param_2 < 0.0) {
      fVar13 = (float10)fVar5 + (float10)fVar12;
      if ((float10)(fVar4 + fVar11) < fVar13) {
        fVar13 = fVar13 - (float10)(fVar4 + fVar11);
        fVar14 = ((float10)fVar10 - ((float10)fVar11 + (float10)fVar11)) + (float10)fVar12;
        if (fVar13 < fVar14) {
          fVar14 = fVar13 / fVar14;
          *param_2 = (float)fVar14;
          *param_3 = (float)((float10)1.0 - fVar14);
          return ABS(((float10)fVar5 + (float10)fVar5 + fVar15 + (float10)fVar12) -
                     fVar13 * (float10)*param_2);
        }
        *param_2 = 1.0;
        *param_3 = 0.0;
        return ABS((float10)fVar4 + (float10)fVar4 + fVar15 + (float10)fVar10);
      }
      *param_2 = 0.0;
      fVar14 = (float10)fVar5;
      if (fVar13 < (float10)0.0 != (fVar13 == (float10)0.0)) {
        *param_3 = 1.0;
        return ABS(fVar14 + fVar14 + fVar15 + (float10)fVar12);
      }
      if ((float10)0.0 <= fVar14) {
        *param_3 = 0.0;
        return ABS(fVar15);
      }
LAB_00604153:
      *param_3 = (float)-((float10)fVar5 / (float10)fVar12);
      return ABS(-((float10)fVar5 / (float10)fVar12) * (float10)fVar5 + fVar15);
    }
    if (0.0 <= fVar2) {
      fVar1 = (fVar5 + fVar12) - (fVar4 + fVar11);
      if (fVar1 < 0.0 != (fVar1 == 0.0)) {
        *param_2 = 0.0;
        *param_3 = 1.0;
        return ABS((float10)fVar5 + (float10)fVar5 + fVar15 + (float10)fVar12);
      }
      fVar2 = (fVar10 - (fVar11 + fVar11)) + fVar12;
      if (fVar1 < fVar2) {
        fVar2 = fVar1 / fVar2;
        *param_2 = fVar2;
        *param_3 = 1.0 - fVar2;
        return ABS(((float10)fVar5 + (float10)fVar5 + fVar15 + (float10)fVar12) -
                   (float10)fVar1 * (float10)*param_2);
      }
      *param_2 = 1.0;
      *param_3 = 0.0;
      return ABS((float10)fVar4 + (float10)fVar4 + fVar15 + (float10)fVar10);
    }
    fVar13 = (float10)fVar4 + (float10)fVar10;
    if ((float10)(fVar5 + fVar11) < fVar13) {
      fVar13 = fVar13 - (float10)(fVar5 + fVar11);
      fVar14 = ((float10)fVar10 - ((float10)fVar11 + (float10)fVar11)) + (float10)fVar12;
      if (fVar13 < fVar14) {
        fVar14 = fVar13 / fVar14;
        *param_3 = (float)fVar14;
        *param_2 = (float)((float10)1.0 - fVar14);
        return ABS(((float10)fVar4 + (float10)fVar4 + fVar15 + (float10)fVar10) -
                   fVar13 * (float10)*param_3);
      }
      *param_3 = 1.0;
      *param_2 = 0.0;
      return ABS((float10)fVar5 + (float10)fVar5 + fVar15 + (float10)fVar12);
    }
    *param_3 = 0.0;
    fVar14 = (float10)fVar4;
    if (fVar13 < (float10)0.0 != (fVar13 == (float10)0.0)) {
      *param_2 = 1.0;
      return ABS(fVar14 + fVar14 + fVar15 + (float10)fVar10);
    }
    if ((float10)0.0 <= fVar14) {
      *param_2 = 0.0;
      return ABS(fVar15);
    }
  }
  else {
    if (*param_2 < 0.0) {
      if ((0.0 <= fVar2) || (0.0 <= fVar4)) {
        *param_2 = 0.0;
        if (0.0 <= fVar5) {
          *param_3 = 0.0;
          return ABS(fVar15);
        }
        if (fVar12 <= -fVar5) {
          *param_3 = 1.0;
          return ABS((float10)fVar5 + (float10)fVar5 + fVar15 + (float10)fVar12);
        }
        goto LAB_00604153;
      }
      *param_3 = 0.0;
    }
    else {
      if (0.0 <= fVar2) {
        *param_2 = (float)(((float10)1.0 / (float10)fVar1) * (float10)*param_2);
        fVar13 = ((float10)1.0 / (float10)fVar1) * (float10)*param_3;
        *param_3 = (float)fVar13;
        return ABS(((float10)fVar5 + (float10)fVar5 +
                   (float10)fVar11 * (float10)*param_2 + fVar13 * (float10)fVar12) * fVar13 +
                   ((float10)fVar4 + (float10)fVar4 +
                   (float10)fVar10 * (float10)*param_2 + (float10)fVar11 * fVar13) *
                   (float10)*param_2 + fVar15);
      }
      *param_3 = 0.0;
      if (0.0 <= fVar4) {
        *param_2 = 0.0;
        return ABS(fVar15);
      }
    }
    if (fVar10 <= -fVar4) {
      *param_2 = 1.0;
      return ABS((float10)fVar4 + (float10)fVar4 + fVar15 + (float10)fVar10);
    }
  }
  *param_2 = (float)-((float10)fVar4 / (float10)fVar10);
  return ABS(-((float10)fVar4 / (float10)fVar10) * (float10)fVar4 + fVar15);
}


