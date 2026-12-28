
/* ==== FUN_004b7290 @ 004b7290 ==== 
 * signature: undefined FUN_004b7290(void)
 * body: 004b7290-004b74b0
 */

float10 FUN_004b7290(float *param_1,float *param_2,float *param_3)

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
  float10 fVar12;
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
  local_4 = param_1[2] + param_2[2];
  fVar11 = local_4 * 0.5;
  FUN_004fa7b0(*param_2 + *param_3,param_3[1] + param_2[1],param_3[2] + param_2[2]);
  FUN_004fa7b0(local_30 * 0.5,local_2c * 0.5,local_28 * 0.5);
  FUN_004fa7b0(local_24 - (fVar7 + fVar8) * 0.5,local_20 - (fVar9 + fVar10) * 0.5,local_1c - fVar11)
  ;
  local_30 = -local_14;
  local_28 = 0.0;
  local_2c = local_18;
  fVar12 = (float10)FUN_00408710();
  if (fVar12 <= (float10)1e-06) {
    fVar8 = 0.0;
    fVar9 = 0.0;
    fVar7 = 0.0;
  }
  else {
    fVar7 = (float)((float10)1.0 / fVar12);
    fVar8 = fVar7 * local_30;
    fVar9 = local_2c * fVar7;
    fVar7 = fVar7 * 0.0;
  }
  fVar10 = fVar8 * (fVar1 - fVar2) + fVar9 * (fVar3 - fVar4) + (fVar5 - fVar6) * fVar7;
  if (fVar10 != 0.0) {
    fVar10 = (local_c * (fVar1 - fVar2) + local_8 * (fVar3 - fVar4) + local_4 * (fVar5 - fVar6)) /
             fVar10;
    FUN_004fa7b0(fVar8 * fVar10,fVar9 * fVar10,fVar7 * fVar10);
    FUN_00411d90(&local_30,&local_18);
    FUN_00409570(&local_18,param_1);
    fVar12 = (float10)FUN_00408710();
    return fVar12;
  }
  return (float10)100000.0;
}


