
/* ==== FUN_005ad420 @ 005ad420 ==== 
 * signature: undefined FUN_005ad420(void)
 * body: 005ad420-005ad525
 */

void __thiscall FUN_005ad420(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_24[0] = param_1[2] * param_3[6] + *param_3 * *param_1 + param_3[3] * param_1[1];
  local_24[3] = param_1[3] * *param_3 + param_3[3] * param_1[4] + param_1[5] * param_3[6];
  local_c = *param_3 * param_1[6] + param_1[7] * param_3[3] + param_1[8] * param_3[6];
  local_24[1] = param_3[4] * param_1[1] + param_3[1] * *param_1 + param_3[7] * param_1[2];
  local_14 = param_3[1] * param_1[3] + param_3[4] * param_1[4] + param_3[7] * param_1[5];
  local_8 = param_1[7] * param_3[4] + param_1[8] * param_3[7] + param_3[1] * param_1[6];
  local_24[2] = param_3[5] * param_1[1] + param_3[2] * *param_1 + param_3[8] * param_1[2];
  local_10 = param_3[2] * param_1[3] + param_3[5] * param_1[4] + param_3[8] * param_1[5];
  local_4 = param_1[7] * param_3[5] + param_1[8] * param_3[8] + param_3[2] * param_1[6];
  pfVar2 = local_24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


