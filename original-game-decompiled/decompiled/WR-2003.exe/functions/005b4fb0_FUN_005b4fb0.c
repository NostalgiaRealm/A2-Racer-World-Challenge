
/* ==== FUN_005b4fb0 @ 005b4fb0 ==== 
 * signature: undefined FUN_005b4fb0(void)
 * body: 005b4fb0-005b502f
 */

void __thiscall FUN_005b4fb0(float *param_1,float *param_2,float param_3)

{
  int iVar1;
  float *pfVar2;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_24[0] = param_3 * *param_1;
  local_24[1] = param_3 * param_1[1];
  local_24[2] = param_3 * param_1[2];
  local_24[3] = param_3 * param_1[3];
  local_14 = param_3 * param_1[4];
  local_10 = param_3 * param_1[5];
  local_c = param_3 * param_1[6];
  local_8 = param_3 * param_1[7];
  local_4 = param_3 * param_1[8];
  pfVar2 = local_24;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


