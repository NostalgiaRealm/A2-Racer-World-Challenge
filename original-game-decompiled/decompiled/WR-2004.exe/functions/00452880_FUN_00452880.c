
/* ==== FUN_00452880 @ 00452880 ==== 
 * signature: undefined FUN_00452880(void)
 * body: 00452880-004529c9
 */

void FUN_00452880(float *param_1,float param_2,float *param_3,int param_4,int param_5,uint *param_6)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  pfVar4 = param_3;
  if (param_5 == 1) {
    if (param_4 != 4) {
      *param_1 = param_3[2];
      param_1[1] = param_3[3];
      param_1[2] = param_3[4];
      param_1[3] = param_3[5];
      return;
    }
  }
  else if (param_4 != 4) {
    pfVar1 = *(float **)(*param_6 * (int)param_3[1] + (int)param_3);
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
    (**(code **)(&DAT_00655a18 + param_4 * 4))
              ((param_2 - (float)pfVar1) / ((float)param_3 - (float)pfVar1),
               (float *)(*param_6 * (int)pfVar4[1] + (int)pfVar4),
               (float *)((int)pfVar4[1] * uVar3 + (int)pfVar4),&local_10);
    *param_1 = local_10;
    param_1[1] = fStack_c;
    param_1[2] = fStack_8;
    param_1[3] = fStack_4;
    return;
  }
  (**(code **)(&DAT_00655a18 + param_4 * 4))(param_2,param_3,0,&local_20);
  *param_1 = local_20;
  param_1[1] = fStack_1c;
  param_1[2] = fStack_18;
  param_1[3] = fStack_14;
  return;
}


