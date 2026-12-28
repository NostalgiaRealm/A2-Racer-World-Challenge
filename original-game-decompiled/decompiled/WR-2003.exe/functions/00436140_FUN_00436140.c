
/* ==== FUN_00436140 @ 00436140 ==== 
 * signature: undefined FUN_00436140(void)
 * body: 00436140-004361e3
 */

void __thiscall FUN_00436140(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_00420090(param_1 + 0xb0,&local_20);
  fVar3 = *param_2 - *(float *)(param_1 + 0x140);
  fVar5 = param_2[1] - *(float *)(param_1 + 0x144);
  fVar4 = param_2[2] - *(float *)(param_1 + 0x148);
  fVar1 = *(float *)(param_1 + 0xc4);
  fVar2 = *(float *)(param_1 + 0xc0);
  param_3[2] = (fVar5 * local_20 - local_1c * fVar3) + *(float *)(param_1 + 200);
  *param_3 = (fVar4 * local_1c - local_18 * fVar5) + fVar2;
  param_3[1] = (local_18 * fVar3 - fVar4 * local_20) + fVar1;
  return;
}


