
/* ==== FUN_00489540 @ 00489540 ==== 
 * signature: undefined FUN_00489540(void)
 * body: 00489540-0048968a
 */

float * FUN_00489540(float *param_1,undefined4 param_2,int param_3)

{
  float10 fVar1;
  int local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_0047c060(param_2);
  fVar1 = (float10)FUN_0047c080(local_18 + 6,local_14,3);
  local_4 = (float)fVar1;
  fVar1 = (float10)FUN_0047c080(local_18 + 6,local_14,2);
  local_8 = (float)fVar1;
  fVar1 = (float10)FUN_0047c080(local_18 + 6,local_14,1);
  local_c = (float)fVar1;
  fVar1 = (float10)FUN_0047c080(local_18 + 6,local_14,0);
  local_10 = (float)fVar1;
  if (param_3 == 0) {
    if ((((local_10 <= 1.001) && (local_c <= 1.001)) && (local_8 <= 1.001)) && (local_4 <= 1.001))
    goto LAB_00489659;
  }
  else if (param_3 != 0xff) goto LAB_00489659;
  local_10 = local_10 * 0.003921569;
  local_c = local_c * 0.003921569;
  local_8 = local_8 * 0.003921569;
  local_4 = local_4 * 0.003921569;
LAB_00489659:
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  param_1[3] = local_4;
  FUN_004780a0();
  return param_1;
}


