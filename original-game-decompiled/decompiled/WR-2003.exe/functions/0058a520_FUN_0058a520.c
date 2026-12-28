
/* ==== FUN_0058a520 @ 0058a520 ==== 
 * signature: undefined FUN_0058a520(void)
 * body: 0058a520-0058a71f
 */

void __thiscall FUN_0058a520(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_c;
  
  fVar6 = param_2[0xc];
  fVar7 = (param_2[3] * *param_1 + param_2[4] * param_1[1] + param_1[2] * param_2[5]) * fVar6;
  fVar8 = (param_1[1] * param_2[7] + param_1[2] * param_2[8] + param_2[6] * *param_1) * fVar6;
  fVar1 = param_2[10];
  fVar2 = param_2[0xb];
  param_1[0xf] = (*param_2 * *param_1 + param_2[1] * param_1[1] + param_1[2] * param_2[2]) * fVar6 +
                 param_2[9];
  param_1[0x10] = fVar7 + fVar1;
  param_1[0x11] = fVar8 + fVar2;
  fVar1 = param_2[5];
  fVar2 = param_2[4];
  fVar6 = param_2[3];
  fVar3 = param_2[8];
  fVar4 = param_2[7];
  fVar5 = param_2[6];
  param_1[0x12] = param_1[5] * param_2[2] + *param_2 * param_1[3] + param_2[1] * param_1[4];
  param_1[0x13] = fVar6 * param_1[3] + fVar2 * param_1[4] + fVar1 * param_1[5];
  param_1[0x14] = fVar5 * param_1[3] + fVar4 * param_1[4] + fVar3 * param_1[5];
  fVar1 = param_2[3];
  fVar2 = param_2[5];
  fVar6 = param_2[4];
  fVar3 = param_2[6];
  fVar4 = param_2[8];
  fVar5 = param_2[7];
  param_1[0x15] = param_1[6] * *param_2 + param_1[8] * param_2[2] + param_2[1] * param_1[7];
  param_1[0x16] = param_1[7] * fVar6 + param_1[8] * fVar2 + fVar1 * param_1[6];
  param_1[0x17] = param_1[7] * fVar5 + param_1[8] * fVar4 + fVar3 * param_1[6];
  FUN_0040e7d0(param_1[0xb] * param_2[2] + param_1[9] * *param_2 + param_2[1] * param_1[10],
               param_2[3] * param_1[9] + param_2[4] * param_1[10] + param_2[5] * param_1[0xb],
               param_2[7] * param_1[10] + param_2[8] * param_1[0xb] + param_1[9] * param_2[6]);
  param_1[0x18] = local_c;
  param_1[0x19] = fVar7;
  param_1[0x1a] = fVar8;
  param_1[0x1b] = param_1[0xc] * param_2[0xc];
  param_1[0x1c] = param_1[0xd] * param_2[0xc];
  param_1[0x1d] = param_1[0xe] * param_2[0xc];
  return;
}


