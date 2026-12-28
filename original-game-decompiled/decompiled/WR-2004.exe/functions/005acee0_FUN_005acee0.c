
/* ==== FUN_005acee0 @ 005acee0 ==== 
 * signature: undefined FUN_005acee0(void)
 * body: 005acee0-005ad0c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005acee0(float *param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = param_4[3] * param_3[3] +
          *param_3 * *param_4 + param_3[1] * param_4[1] + param_3[2] * param_4[2];
  if (param_2 < 0.5 == (param_2 == 0.5)) {
    param_2 = 1.0 - param_2;
    fVar1 = 1.0 - fVar1 * 0.8227969;
    param_2 = 1.0 - (fVar1 * fVar1 * 0.5854922 * (((param_2 + param_2) - 3.0) * param_2 + 1.0) + 1.0
                    ) * param_2;
  }
  else {
    fVar1 = 1.0 - fVar1 * 0.8227969;
    param_2 = (fVar1 * fVar1 * 0.5854922 * (((param_2 + param_2) - 3.0) * param_2 + 1.0) + 1.0) *
              param_2;
  }
  fVar6 = (*param_4 - *param_3) * param_2 + *param_3;
  fVar5 = (param_4[1] - param_3[1]) * param_2 + param_3[1];
  fVar4 = (param_4[2] - param_3[2]) * param_2 + param_3[2];
  fVar1 = param_3[3] + (param_4[3] - param_3[3]) * param_2;
  fVar3 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1;
  fVar2 = (fVar3 - 0.959066) * _DAT_00658858 + _DAT_00658824;
  if ((fVar3 < 0.915212 != (fVar3 == 0.915212)) &&
     (fVar2 = ((fVar2 * fVar2 * fVar3 - 0.959066) * _DAT_00658858 + _DAT_00658824) * fVar2,
     fVar3 < 0.6521197 != (fVar3 == 0.6521197))) {
    fVar2 = ((fVar2 * fVar2 * fVar3 - 0.959066) * _DAT_00658858 + _DAT_00658824) * fVar2;
  }
  *param_1 = fVar6 * fVar2;
  param_1[1] = fVar5 * fVar2;
  param_1[2] = fVar4 * fVar2;
  param_1[3] = fVar1 * fVar2;
  return;
}


