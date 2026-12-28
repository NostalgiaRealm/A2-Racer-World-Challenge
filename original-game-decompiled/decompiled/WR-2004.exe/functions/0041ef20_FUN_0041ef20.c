
/* ==== FUN_0041ef20 @ 0041ef20 ==== 
 * signature: undefined FUN_0041ef20(void)
 * body: 0041ef20-0041f0a2
 */

void __thiscall FUN_0041ef20(int param_1,float *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  int local_14 [5];
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  if (1e-10 <= fVar5) {
    FUN_0041fc30(1.0 / SQRT(fVar5));
  }
  fVar5 = fVar2 * param_4[2] - fVar3 * param_4[1];
  fVar6 = fVar3 * *param_4 - fVar1 * param_4[2];
  fVar7 = fVar1 * param_4[1] - fVar2 * *param_4;
  fVar8 = (float10)FUN_00569550();
  if ((float10)1e-10 <= fVar8) {
    FUN_0041fc30((float)((float10)1.0 / SQRT(fVar8)));
  }
  local_14[0] = 0;
  local_14[3] = 0;
  local_14[1] = 1;
  local_14[2] = 2;
  local_14[4] = 1;
  iVar4 = local_14[param_3];
  *(float *)(param_1 + iVar4 * 4) = fVar1;
  *(float *)(param_1 + 0x10 + iVar4 * 4) = fVar2;
  *(float *)(param_1 + 0x20 + iVar4 * 4) = fVar3;
  iVar4 = local_14[param_3 + 1];
  *(float *)(param_1 + iVar4 * 4) = fVar6 * fVar3 - fVar7 * fVar2;
  *(float *)(param_1 + 0x10 + iVar4 * 4) = fVar7 * fVar1 - fVar3 * fVar5;
  *(float *)(param_1 + 0x20 + iVar4 * 4) = fVar5 * fVar2 - fVar6 * fVar1;
  iVar4 = local_14[param_3 + 2];
  *(float *)(param_1 + iVar4 * 4) = fVar5;
  *(float *)(param_1 + 0x10 + iVar4 * 4) = fVar6;
  *(float *)(param_1 + 0x20 + iVar4 * 4) = fVar7;
  return;
}


