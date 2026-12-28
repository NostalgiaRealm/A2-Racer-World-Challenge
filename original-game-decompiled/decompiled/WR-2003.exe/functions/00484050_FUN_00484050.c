
/* ==== FUN_00484050 @ 00484050 ==== 
 * signature: undefined FUN_00484050(void)
 * body: 00484050-004841ce
 */

void __thiscall FUN_00484050(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float local_34 [4];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = param_3[0xc] * param_1[0xc];
  local_34[0] = param_3[3] * param_1[1] + param_3[6] * param_1[2] + *param_3 * *param_1;
  local_34[3] = param_1[3] * *param_3 + param_3[3] * param_1[4] + param_3[6] * param_1[5];
  local_1c = *param_3 * param_1[6] + param_3[6] * param_1[8] + param_1[7] * param_3[3];
  local_34[1] = param_3[4] * param_1[1] + param_3[7] * param_1[2] + param_3[1] * *param_1;
  local_24 = param_3[4] * param_1[4] + param_3[7] * param_1[5] + param_3[1] * param_1[3];
  local_18 = param_3[7] * param_1[8] + param_3[1] * param_1[6] + param_1[7] * param_3[4];
  local_34[2] = *param_1 * param_3[2] + param_1[2] * param_3[8] + param_3[5] * param_1[1];
  local_20 = param_1[5] * param_3[8] + param_1[3] * param_3[2] + param_3[5] * param_1[4];
  local_14 = param_1[6] * param_3[2] + param_3[5] * param_1[7] + param_3[8] * param_1[8];
  local_10 = (*param_1 * param_3[9] + param_1[2] * param_3[0xb] + param_1[1] * param_3[10]) *
             param_1[0xc] + param_1[9];
  local_c = (param_1[5] * param_3[0xb] + param_1[3] * param_3[9] + param_1[4] * param_3[10]) *
            param_1[0xc] + param_1[10];
  local_8 = (param_1[6] * param_3[9] + param_1[7] * param_3[10] + param_1[8] * param_3[0xb]) *
            param_1[0xc] + param_1[0xb];
  pfVar2 = local_34;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


