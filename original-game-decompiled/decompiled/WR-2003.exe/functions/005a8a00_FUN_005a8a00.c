
/* ==== FUN_005a8a00 @ 005a8a00 ==== 
 * signature: undefined FUN_005a8a00(void)
 * body: 005a8a00-005a8ba7
 */

void __thiscall
FUN_005a8a00(undefined4 *param_1,undefined4 *param_2,float *param_3,undefined4 *param_4,
            float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  param_1[7] = param_5;
  param_1[3] = param_3;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[4] = *param_4;
  param_1[5] = param_4[1];
  param_1[6] = param_4[2];
  fVar1 = param_5[1];
  fVar2 = param_3[1];
  fVar3 = param_5[2];
  fVar4 = param_3[2];
  param_1[0xb] = *param_5 - *param_3;
  param_1[0xc] = fVar1 - fVar2;
  param_1[0xd] = fVar3 - fVar4;
  pfVar5 = (float *)*param_1;
  pfVar6 = (float *)param_1[1];
  fVar1 = pfVar6[1];
  fVar2 = pfVar5[1];
  fVar3 = pfVar6[2];
  fVar4 = pfVar5[2];
  param_1[0x30] = *pfVar6 - *pfVar5;
  param_1[0x31] = fVar1 - fVar2;
  param_1[0x32] = fVar3 - fVar4;
  pfVar6 = (float *)param_1[2];
  fVar1 = pfVar6[1];
  fVar2 = pfVar5[1];
  fVar3 = pfVar6[2];
  fVar4 = pfVar5[2];
  param_1[0x33] = *pfVar6 - *pfVar5;
  param_1[0x34] = fVar1 - fVar2;
  param_1[0x35] = fVar3 - fVar4;
  pfVar6 = (float *)param_1[4];
  pfVar7 = (float *)param_1[5];
  fVar1 = pfVar7[1];
  fVar2 = pfVar6[1];
  fVar3 = pfVar7[2];
  fVar4 = pfVar6[2];
  param_1[0x57] = *pfVar7 - *pfVar6;
  param_1[0x58] = fVar1 - fVar2;
  param_1[0x59] = fVar3 - fVar4;
  pfVar7 = (float *)param_1[6];
  fVar1 = pfVar7[1];
  fVar2 = pfVar6[1];
  fVar3 = pfVar7[2];
  fVar4 = pfVar6[2];
  param_1[0x5a] = *pfVar7 - *pfVar6;
  param_1[0x5b] = fVar1 - fVar2;
  param_1[0x5c] = fVar3 - fVar4;
  fVar1 = pfVar6[1];
  fVar2 = pfVar5[1];
  fVar3 = pfVar6[2];
  fVar4 = pfVar5[2];
  param_1[8] = *pfVar6 - *pfVar5;
  param_1[9] = fVar1 - fVar2;
  param_1[10] = fVar3 - fVar4;
  param_1[0x7e] = 0;
  return;
}


