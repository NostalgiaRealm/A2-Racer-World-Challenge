
/* ==== FUN_00546770 @ 00546770 ==== 
 * signature: undefined FUN_00546770(void)
 * body: 00546770-005467b1
 */

void FUN_00546770(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + *param_2;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + fVar1;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + fVar2;
  return;
}


