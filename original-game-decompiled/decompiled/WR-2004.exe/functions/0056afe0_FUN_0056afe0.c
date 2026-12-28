
/* ==== FUN_0056afe0 @ 0056afe0 ==== 
 * signature: undefined FUN_0056afe0(void)
 * body: 0056afe0-0056b551
 */

undefined4
FUN_0056afe0(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            float *param_6,float *param_7,char param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float10 fVar8;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  FUN_004fa7b0(*param_5 - *param_3,param_5[1] - param_3[1],param_5[2] - param_3[2]);
  fVar1 = local_24 * local_24 + local_20 * local_20 + local_1c * local_1c;
  FUN_004fa7b0(*param_4 - *param_2,param_4[1] - param_2[1],param_4[2] - param_2[2]);
  fVar2 = local_30 * local_30 + local_28 * local_28 + local_2c * local_2c;
  fVar5 = param_4[3] + param_2[3];
  fVar4 = fVar5 * fVar5;
  if ((0.0 < fVar1) &&
     (fVar6 = local_30 * local_24 + local_2c * local_20 + local_28 * local_1c,
     fVar6 < 0.0 != (fVar6 == 0.0))) {
    fVar3 = -(fVar1 * param_1);
    if ((fVar3 < fVar6 != (fVar3 == fVar6)) ||
       (fVar3 = (fVar6 + fVar6 + fVar1 * param_1) * param_1 + fVar2,
       fVar3 < fVar4 != (fVar3 == fVar4))) {
      fVar2 = fVar2 - fVar4;
      fVar4 = fVar6 * fVar6 - fVar2 * fVar1;
      if (0.0 <= fVar4) {
        if (fVar2 < 0.0 == (fVar2 == 0.0)) {
          fVar1 = -((SQRT(fVar4) + fVar6) / fVar1);
          *param_6 = fVar1;
          if (0.0 <= fVar1) {
            if (param_1 < fVar1) {
              *param_6 = param_1;
            }
          }
          else {
            *param_6 = 0.0;
          }
          fVar1 = *param_6;
          FUN_004fa7b0(fVar1 * local_24,local_20 * fVar1,local_1c * fVar1);
          FUN_004fa7b0(local_24 + local_30,local_2c + local_20,local_28 + local_1c);
          fVar5 = param_2[3] / fVar5;
          FUN_004fa7b0(local_24 * fVar5,local_20 * fVar5,local_1c * fVar5);
          fVar1 = *param_6;
          FUN_004fa7b0(fVar1 * *param_3,fVar1 * param_3[1],fVar1 * param_3[2]);
          FUN_004fa7b0(local_30 + *param_2,local_2c + param_2[1],local_28 + param_2[2]);
          FUN_004fa7b0(local_18 + local_30,local_14 + local_2c,local_10 + local_28);
          *param_7 = local_18;
          param_7[1] = local_14;
          param_7[2] = local_10;
          if (param_8 != '\0') {
            *param_9 = local_24;
            param_9[1] = local_20;
            param_9[2] = local_1c;
            fVar8 = (float10)FUN_00408710();
            if (fVar8 <= (float10)1e-06) {
              *param_9 = 0.0;
              param_9[1] = 0.0;
              param_9[2] = 0.0;
            }
            else {
              fVar8 = (float10)1.0 / fVar8;
              *param_9 = (float)(fVar8 * (float10)*param_9);
              param_9[1] = (float)(fVar8 * (float10)param_9[1]);
              param_9[2] = (float)(fVar8 * (float10)param_9[2]);
            }
            FUN_004fa7b0(-*param_9,-param_9[1],-param_9[2]);
            *param_10 = local_18;
            param_10[1] = local_14;
            param_10[2] = local_10;
          }
        }
        else {
          *param_6 = 0.0;
          FUN_004fa7b0(*param_4 + *param_2,param_2[1] + param_4[1],param_2[2] + param_4[2]);
          FUN_004fa7b0(local_24 * 0.5,local_20 * 0.5,local_1c * 0.5);
          *param_7 = local_24;
          param_7[1] = local_20;
          param_7[2] = local_1c;
          if (param_8 != '\0') {
            *param_9 = local_30;
            param_9[1] = local_2c;
            param_9[2] = local_28;
            fVar8 = (float10)FUN_00408710();
            if (fVar8 <= (float10)1e-06) {
              *param_9 = 0.0;
              param_9[1] = 0.0;
              param_9[2] = 0.0;
            }
            else {
              fVar8 = (float10)1.0 / fVar8;
              *param_9 = (float)(fVar8 * (float10)*param_9);
              param_9[1] = (float)(fVar8 * (float10)param_9[1]);
              param_9[2] = (float)(fVar8 * (float10)param_9[2]);
            }
            FUN_004fa7b0(-*param_9,-param_9[1],-param_9[2]);
            *param_10 = local_24;
            param_10[1] = local_20;
            param_10[2] = local_1c;
            return 1;
          }
        }
        return 1;
      }
    }
    return 0;
  }
  if (fVar2 < fVar4 == (fVar2 == fVar4)) {
    return 0;
  }
  *param_6 = 0.0;
  FUN_004fa7b0(*param_4 + *param_2,param_2[1] + param_4[1],param_2[2] + param_4[2]);
  pfVar7 = (float *)FUN_004095a0(local_c,0x3f000000,&local_18);
  *param_7 = *pfVar7;
  param_7[1] = pfVar7[1];
  param_7[2] = pfVar7[2];
  if (param_8 != '\0') {
    *param_9 = local_30;
    param_9[1] = local_2c;
    param_9[2] = local_28;
    FUN_004095d0();
    pfVar7 = (float *)FUN_004517c0(local_c);
    *param_10 = *pfVar7;
    param_10[1] = pfVar7[1];
    param_10[2] = pfVar7[2];
  }
  return 1;
}


