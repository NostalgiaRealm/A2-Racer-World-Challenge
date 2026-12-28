
/* ==== FUN_004ba770 @ 004ba770 ==== 
 * signature: undefined FUN_004ba770(void)
 * body: 004ba770-004ba994
 */

float10 FUN_004ba770(float *param_1,float *param_2,float *param_3)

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
  float local_54;
  float local_50;
  float local_4c;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_3;
  fVar2 = *param_2;
  fVar3 = param_3[1];
  fVar4 = param_2[1];
  fVar5 = param_3[2];
  fVar6 = param_2[2];
  local_18 = *param_2 - *param_1;
  local_14 = param_2[1] - param_1[1];
  fVar7 = *param_1;
  fVar8 = *param_2;
  fVar9 = param_1[1];
  fVar10 = param_2[1];
  fVar11 = param_1[2];
  fVar12 = param_2[2];
  FUN_0040e7d0(*param_2 + *param_3,param_3[1] + param_2[1],param_3[2] + param_2[2]);
  FUN_0040e7d0(local_30 * 0.5,local_2c * 0.5,local_28 * 0.5);
  FUN_0040e7d0(local_24 - (fVar7 + fVar8) * 0.5,local_20 - (fVar9 + fVar10) * 0.5,
               local_1c - (fVar11 + fVar12) * 0.5);
  fVar8 = local_18;
  fVar7 = -local_14;
  fVar13 = (float10)FUN_00408830();
  if (fVar13 <= (float10)1e-06) {
    local_54 = 0.0;
    local_50 = 0.0;
    local_4c = 0.0;
  }
  else {
    fVar13 = (float10)1.0 / fVar13;
    local_54 = (float)(fVar13 * (float10)fVar7);
    local_50 = (float)((float10)fVar8 * fVar13);
    local_4c = (float)((float10)0.0 * fVar13);
  }
  fVar7 = local_54 * (fVar1 - fVar2) + local_50 * (fVar3 - fVar4) + local_4c * (fVar5 - fVar6);
  if (fVar7 != 0.0) {
    fVar7 = (local_c * (fVar1 - fVar2) + local_8 * (fVar3 - fVar4) + local_4 * (fVar5 - fVar6)) /
            fVar7;
    FUN_0040e7d0(local_54 * fVar7,local_50 * fVar7,local_4c * fVar7);
    FUN_00411f00(&local_30,&local_18);
    FUN_004096b0(&local_18,param_1);
    fVar13 = (float10)FUN_00408830();
    return fVar13;
  }
  return (float10)100000.0;
}


