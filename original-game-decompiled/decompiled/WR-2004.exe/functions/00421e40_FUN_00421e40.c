
/* ==== FUN_00421e40 @ 00421e40 ==== 
 * signature: undefined FUN_00421e40(void)
 * body: 00421e40-00421ea2
 */

void __thiscall FUN_00421e40(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - *(float *)(param_1 + 0x4c);
  fVar3 = param_2[1] - *(float *)(param_1 + 0x50);
  fVar2 = param_2[2] - *(float *)(param_1 + 0x54);
  *param_3 = *(float *)(param_1 + 0x1c) * fVar1 +
             *(float *)(param_1 + 0x2c) * fVar3 + *(float *)(param_1 + 0x3c) * fVar2;
  param_3[1] = *(float *)(param_1 + 0x20) * fVar1 +
               *(float *)(param_1 + 0x30) * fVar3 + *(float *)(param_1 + 0x40) * fVar2;
  param_3[2] = *(float *)(param_1 + 0x24) * fVar1 +
               *(float *)(param_1 + 0x34) * fVar3 + *(float *)(param_1 + 0x44) * fVar2;
  return;
}


