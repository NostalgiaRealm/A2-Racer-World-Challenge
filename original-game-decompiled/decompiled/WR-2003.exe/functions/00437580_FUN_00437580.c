
/* ==== FUN_00437580 @ 00437580 ==== 
 * signature: undefined FUN_00437580(void)
 * body: 00437580-004375d1
 */

void __thiscall FUN_00437580(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0x34) * *param_2 + *(float *)(param_1 + 0xb0);
  *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0x38) * fVar1 + *(float *)(param_1 + 0xb4);
  *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0x3c) * fVar2 + *(float *)(param_1 + 0xb8);
  return;
}


