
/* ==== FUN_00570470 @ 00570470 ==== 
 * signature: undefined FUN_00570470(void)
 * body: 00570470-005709e8
 */

undefined2
FUN_00570470(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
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
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_0040e7d0(*param_5 - *param_3,param_5[1] - param_3[1],param_5[2] - param_3[2]);
  fVar1 = local_48 * local_48 + local_44 * local_44 + local_40 * local_40;
  FUN_0040e7d0(*param_4 - *param_2,param_4[1] - param_2[1],param_4[2] - param_2[2]);
  fVar2 = local_54 * local_54 + local_4c * local_4c + local_50 * local_50;
  fVar5 = param_4[3] + param_2[3];
  fVar4 = fVar5 * fVar5;
  if ((fVar1 <= 0.0) ||
     (fVar6 = local_54 * local_48 + local_50 * local_44 + local_4c * local_40, 0.0 < fVar6)) {
    if (fVar2 <= fVar4) {
      *param_6 = 0.0;
      FUN_0040e7d0(*param_4 + *param_2,param_2[1] + param_4[1],param_2[2] + param_4[2]);
      pfVar7 = (float *)FUN_004096e0(&local_18,0x3f000000,&local_c);
      *param_7 = *pfVar7;
      param_7[1] = pfVar7[1];
      param_7[2] = pfVar7[2];
      if (param_8 != '\0') {
        *param_9 = local_54;
        param_9[1] = local_50;
        param_9[2] = local_4c;
        FUN_00409710();
        pfVar7 = (float *)FUN_00452fa0(&local_c);
        *param_10 = *pfVar7;
        param_10[1] = pfVar7[1];
        param_10[2] = pfVar7[2];
      }
      return 1;
    }
  }
  else if ((-(fVar1 * param_1) <= fVar6) ||
          ((fVar6 + fVar6 + fVar1 * param_1) * param_1 + fVar2 <= fVar4)) {
    fVar3 = fVar6 * fVar6 - (fVar2 - fVar4) * fVar1;
    if (0.0 <= fVar3) {
      if (0.0 < fVar2 - fVar4) {
        fVar1 = -((SQRT(fVar3) + fVar6) / fVar1);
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
        FUN_0040e7d0(fVar1 * local_48,local_44 * fVar1,local_40 * fVar1);
        FUN_0040e7d0(local_30 + local_54,local_50 + local_2c,local_4c + local_28);
        fVar5 = param_2[3] / fVar5;
        FUN_0040e7d0(local_3c * fVar5,local_38 * fVar5,local_34 * fVar5);
        fVar1 = *param_6;
        FUN_0040e7d0(fVar1 * *param_3,fVar1 * param_3[1],fVar1 * param_3[2]);
        FUN_0040e7d0(local_30 + *param_2,local_2c + param_2[1],local_28 + param_2[2]);
        FUN_0040e7d0(local_24 + local_18,local_20 + local_14,local_1c + local_10);
        *param_7 = local_c;
        param_7[1] = local_8;
        param_7[2] = local_4;
        if (param_8 != '\0') {
          *param_9 = local_3c;
          param_9[1] = local_38;
          param_9[2] = local_34;
          fVar8 = (float10)FUN_00408830();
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
          FUN_0040e7d0(-*param_9,-param_9[1],-param_9[2]);
          *param_10 = local_c;
          param_10[1] = local_8;
          param_10[2] = local_4;
        }
      }
      else {
        *param_6 = 0.0;
        FUN_0040e7d0(*param_4 + *param_2,param_2[1] + param_4[1],param_2[2] + param_4[2]);
        FUN_0040e7d0(local_3c * 0.5,local_38 * 0.5,local_34 * 0.5);
        *param_7 = local_30;
        param_7[1] = local_2c;
        param_7[2] = local_28;
        if (param_8 != '\0') {
          *param_9 = local_54;
          param_9[1] = local_50;
          param_9[2] = local_4c;
          fVar8 = (float10)FUN_00408830();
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
          FUN_0040e7d0(-*param_9,-param_9[1],-param_9[2]);
          *param_10 = local_30;
          param_10[1] = local_2c;
          param_10[2] = local_28;
          return 1;
        }
      }
      return 1;
    }
  }
  return 0;
}


