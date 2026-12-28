
/* ==== FUN_00453c20 @ 00453c20 ==== 
 * signature: undefined FUN_00453c20(void)
 * body: 00453c20-00453cc1
 */

float * FUN_00453c20(float *param_1,float param_2,float *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  iVar1 = param_5;
  if (param_5 == 0) {
    *param_1 = DAT_006641c0;
    param_1[1] = DAT_006641c4;
    param_1[2] = DAT_006641c8;
    return param_1;
  }
  if (*param_3 <= param_2) {
    if (param_2 <= *(float *)((param_5 + -1) * (int)param_3[1] + (int)param_3)) {
      param_5 = 0;
      FUN_00453b30(param_1,param_2,param_3,param_4,iVar1,&param_5);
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
  return param_1;
}


