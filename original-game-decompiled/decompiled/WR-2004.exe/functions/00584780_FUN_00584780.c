
/* ==== FUN_00584780 @ 00584780 ==== 
 * signature: undefined FUN_00584780(void)
 * body: 00584780-00584975
 */

void __thiscall FUN_00584780(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = param_2[0xc];
  fVar1 = param_2[5];
  fVar2 = param_2[4];
  fVar3 = param_2[3];
  fVar4 = param_2[6];
  fVar5 = param_2[8];
  fVar6 = param_2[7];
  fVar7 = param_2[10];
  fVar8 = param_2[0xb];
  param_1[0xf] = (*param_2 * *param_1 + param_2[1] * param_1[1] + param_1[2] * param_2[2]) * fVar9 +
                 param_2[9];
  param_1[0x10] = (fVar3 * *param_1 + fVar2 * param_1[1] + param_1[2] * fVar1) * fVar9 + fVar7;
  param_1[0x11] = (param_1[1] * fVar6 + param_1[2] * fVar5 + fVar4 * *param_1) * fVar9 + fVar8;
  fVar1 = param_2[5];
  fVar2 = param_2[4];
  fVar3 = param_2[3];
  fVar4 = param_2[8];
  fVar5 = param_2[7];
  fVar6 = param_2[6];
  param_1[0x12] = param_1[5] * param_2[2] + *param_2 * param_1[3] + param_2[1] * param_1[4];
  param_1[0x13] = fVar3 * param_1[3] + fVar2 * param_1[4] + fVar1 * param_1[5];
  param_1[0x14] = fVar6 * param_1[3] + fVar5 * param_1[4] + fVar4 * param_1[5];
  fVar4 = param_1[6] * *param_2 + param_1[8] * param_2[2] + param_2[1] * param_1[7];
  fVar5 = param_1[7] * param_2[4] + param_1[8] * param_2[5] + param_2[3] * param_1[6];
  fVar1 = param_2[6];
  fVar2 = param_2[8];
  fVar3 = param_2[7];
  param_1[0x15] = fVar4;
  param_1[0x16] = fVar5;
  fVar1 = param_1[7] * fVar3 + param_1[8] * fVar2 + fVar1 * param_1[6];
  param_1[0x17] = fVar1;
  FUN_004fa7b0(param_1[0xb] * param_2[2] + param_1[9] * *param_2 + param_2[1] * param_1[10],
               param_2[3] * param_1[9] + param_2[4] * param_1[10] + param_2[5] * param_1[0xb],
               param_2[7] * param_1[10] + param_2[8] * param_1[0xb] + param_1[9] * param_2[6]);
  param_1[0x18] = fVar4;
  param_1[0x19] = fVar5;
  param_1[0x1a] = fVar1;
  param_1[0x1b] = param_1[0xc] * param_2[0xc];
  param_1[0x1c] = param_1[0xd] * param_2[0xc];
  param_1[0x1d] = param_1[0xe] * param_2[0xc];
  return;
}


