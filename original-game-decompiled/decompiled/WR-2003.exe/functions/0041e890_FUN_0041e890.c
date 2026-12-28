
/* ==== FUN_0041e890 @ 0041e890 ==== 
 * signature: undefined FUN_0041e890(void)
 * body: 0041e890-0041e9d0
 */

float * __thiscall
FUN_0041e890(float *param_1,float param_2,int *param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  float fVar9;
  
  param_1[7] = param_4;
  param_1[8] = param_5;
  param_1[6] = (float)param_3;
  param_1[5] = param_2;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  piVar8 = param_3;
  fVar9 = param_2;
  if (0 < (int)param_2) {
    do {
      iVar3 = *piVar8;
      fVar1 = *(float *)(iVar3 + 0x28);
      fVar9 = (float)((int)fVar9 + -1);
      fVar2 = *(float *)(iVar3 + 0x24);
      param_1[2] = *(float *)(iVar3 + 0x2c) + param_1[2];
      *param_1 = fVar2 + *param_1;
      param_1[1] = fVar1 + param_1[1];
      piVar8 = piVar8 + 1;
    } while (fVar9 != 0.0);
  }
  fVar9 = 1.0 / (float)(int)param_2;
  fVar2 = fVar9 * *param_1;
  *param_1 = fVar2;
  fVar1 = fVar9 * param_1[1];
  fVar9 = fVar9 * param_1[2];
  param_1[1] = fVar1;
  fVar4 = 0.0;
  param_1[2] = fVar9;
  if (0 < (int)param_2) {
    do {
      iVar3 = *param_3;
      fVar7 = *(float *)(iVar3 + 4) - fVar2;
      fVar6 = *(float *)(iVar3 + 8) - fVar1;
      fVar5 = *(float *)(iVar3 + 0xc) - fVar9;
      fVar5 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
      if (fVar4 < fVar5) {
        fVar4 = fVar5;
      }
      fVar7 = *(float *)(iVar3 + 0x14) - fVar2;
      fVar6 = *(float *)(iVar3 + 0x18) - fVar1;
      fVar5 = *(float *)(iVar3 + 0x1c) - fVar9;
      fVar5 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
      if (fVar4 < fVar5) {
        fVar4 = fVar5;
      }
      param_3 = param_3 + 1;
      param_2 = (float)((int)param_2 + -1);
    } while (param_2 != 0.0);
  }
  param_1[4] = SQRT(fVar4);
  return param_1;
}


