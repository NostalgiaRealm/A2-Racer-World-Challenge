
/* ==== FUN_0044ae40 @ 0044ae40 ==== 
 * signature: undefined FUN_0044ae40(void)
 * body: 0044ae40-0044aef1
 */

float10 FUN_0044ae40(float param_1,float *param_2,int param_3,int param_4,uint *param_5)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  
  pfVar4 = param_2;
  if (param_4 != 1) {
    pfVar1 = *(float **)((int)param_2[1] * *param_5 + (int)param_2);
    if (param_1 < (float)pfVar1) {
      *param_5 = 0;
      pfVar1 = (float *)*param_2;
    }
    uVar3 = *param_5;
    pfVar2 = param_2;
    while ((uVar3 = uVar3 + 1, uVar3 <= param_4 - 1U &&
           (pfVar2 = *(float **)((int)param_2[1] * uVar3 + (int)param_2),
           param_1 < (float)pfVar2 == (param_1 == (float)pfVar2)))) {
      *param_5 = *param_5 + 1;
      pfVar1 = pfVar2;
    }
    param_2 = pfVar2;
    (**(code **)(&DAT_006559f0 + param_3 * 4))
              ((param_1 - (float)pfVar1) / ((float)param_2 - (float)pfVar1),
               (float *)(*param_5 * (int)pfVar4[1] + (int)pfVar4),
               (float *)((int)pfVar4[1] * uVar3 + (int)pfVar4),&param_1);
    return (float10)param_1;
  }
  return (float10)param_2[2];
}


