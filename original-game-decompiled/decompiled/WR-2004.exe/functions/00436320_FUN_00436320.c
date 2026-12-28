
/* ==== FUN_00436320 @ 00436320 ==== 
 * signature: undefined FUN_00436320(void)
 * body: 00436320-00436447
 */

void __thiscall FUN_00436320(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *param_2 - *(float *)(param_1 + 0x140);
  local_c = param_2[1] - *(float *)(param_1 + 0x144);
  local_8 = param_2[2] - *(float *)(param_1 + 0x148);
  FUN_0041e8b0(&local_10,param_3);
  *(float *)(param_1 + 0x90) =
       (*(float *)(param_1 + 0x110) * local_20 +
       *(float *)(param_1 + 0x120) * local_1c + *(float *)(param_1 + 0x130) * local_18) *
       *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x94) =
       (*(float *)(param_1 + 0x114) * local_20 +
       *(float *)(param_1 + 0x124) * local_1c + *(float *)(param_1 + 0x134) * local_18) *
       *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x98) =
       (*(float *)(param_1 + 0x118) * local_20 +
       *(float *)(param_1 + 0x128) * local_1c + *(float *)(param_1 + 0x138) * local_18) *
       *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x98);
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *(float *)(param_1 + 0xa0) = fVar1 * *param_3 + *(float *)(param_1 + 0xa0);
  *(float *)(param_1 + 0xa4) = fVar1 * fVar2 + *(float *)(param_1 + 0xa4);
  *(float *)(param_1 + 0xa8) = fVar1 * fVar3 + *(float *)(param_1 + 0xa8);
  return;
}


