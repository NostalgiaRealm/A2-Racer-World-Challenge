
/* ==== FUN_004830b0 @ 004830b0 ==== 
 * signature: undefined FUN_004830b0(void)
 * body: 004830b0-00483122
 */

void __thiscall FUN_004830b0(int param_1,float *param_2,byte param_3,float param_4)

{
  float *pfVar1;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_1 + 0xc + (uint)param_3 * 0x14);
  local_8 = 0.0;
  local_4 = 0.0;
  if (*(char *)(param_1 + 0x1d + (uint)param_3 * 0x14) != '\0') {
    local_4 = param_4 * 0.0333;
    local_8 = (((pfVar1[2] - *pfVar1) / (pfVar1[3] - pfVar1[1])) / *(float *)(param_1 + 0x141c)) *
              *(float *)(param_1 + 0x1418) * *(float *)(param_1 + 0x1434) * local_4;
  }
  *param_2 = local_8;
  param_2[1] = local_4;
  return;
}


