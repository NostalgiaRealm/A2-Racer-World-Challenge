
/* ==== FUN_00452340 @ 00452340 ==== 
 * signature: undefined FUN_00452340(void)
 * body: 00452340-00452429
 */

void FUN_00452340(float *param_1,float param_2,float *param_3,int param_4,int param_5,uint *param_6)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  pfVar4 = param_3;
  if (param_5 != 1) {
    pfVar1 = *(float **)((int)param_3[1] * *param_6 + (int)param_3);
    if (param_2 < (float)pfVar1) {
      *param_6 = 0;
      pfVar1 = (float *)*param_3;
    }
    uVar3 = *param_6;
    pfVar2 = param_3;
    while ((uVar3 = uVar3 + 1, uVar3 <= param_5 - 1U &&
           (pfVar2 = *(float **)((int)param_3[1] * uVar3 + (int)param_3),
           param_2 < (float)pfVar2 == (param_2 == (float)pfVar2)))) {
      *param_6 = *param_6 + 1;
      pfVar1 = pfVar2;
    }
    param_3 = pfVar2;
    (**(code **)(&DAT_00655a04 + param_4 * 4))
              ((param_2 - (float)pfVar1) / ((float)param_3 - (float)pfVar1),
               (float *)(*param_6 * (int)pfVar4[1] + (int)pfVar4),
               (float *)((int)pfVar4[1] * uVar3 + (int)pfVar4),&local_c);
    *param_1 = local_c;
    param_1[1] = fStack_8;
    param_1[2] = fStack_4;
    return;
  }
  *param_1 = param_3[2];
  param_1[1] = param_3[3];
  param_1[2] = param_3[4];
  return;
}


