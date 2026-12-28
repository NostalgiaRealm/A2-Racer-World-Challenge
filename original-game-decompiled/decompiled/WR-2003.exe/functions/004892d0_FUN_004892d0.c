
/* ==== FUN_004892d0 @ 004892d0 ==== 
 * signature: undefined FUN_004892d0(void)
 * body: 004892d0-00489326
 */

void __thiscall FUN_004892d0(int param_1,float *param_2)

{
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = *param_2 - (*(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x2c));
  local_4 = param_2[1] - (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x38));
  *(float *)(param_1 + 0x48) = *param_2;
  *(float *)(param_1 + 0x4c) = param_2[1];
  local_c = (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2c)) + local_10;
  local_8 = (*(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x38)) + local_4;
  FUN_004890e0(&local_10);
  return;
}


