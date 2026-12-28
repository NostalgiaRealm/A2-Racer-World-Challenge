
/* ==== FUN_004541d0 @ 004541d0 ==== 
 * signature: undefined FUN_004541d0(void)
 * body: 004541d0-00454280
 */

float * FUN_004541d0(float *param_1,float param_2,float *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  iVar1 = param_5;
  if (param_5 == 0) {
    *param_1 = DAT_00664138;
    param_1[1] = DAT_0066413c;
    param_1[2] = DAT_00664140;
    param_1[3] = DAT_00664144;
    return param_1;
  }
  if (*param_3 <= param_2) {
    if (param_2 <= *(float *)((param_5 + -1) * (int)param_3[1] + (int)param_3)) {
      param_5 = 0;
      FUN_00454080(param_1,param_2,param_3,param_4,iVar1,&param_5);
      return param_1;
    }
    param_3 = (float *)((param_5 + -1) * (int)param_3[1] + 8 + (int)param_3);
  }
  else {
    param_3 = param_3 + 2;
  }
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  param_1[3] = param_3[3];
  return param_1;
}


