
/* ==== FUN_0041f3f0 @ 0041f3f0 ==== 
 * signature: undefined FUN_0041f3f0(void)
 * body: 0041f3f0-0041f5ac
 */

void __thiscall FUN_0041f3f0(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float local_44;
  float local_40;
  float local_3c;
  int local_14 [5];
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
  if (1e-10 <= fVar5) {
    FUN_004202d0(1.0 / SQRT(fVar5));
  }
  local_40 = fVar3 - fVar1;
  local_3c = -fVar2;
  fVar5 = fVar2 * fVar2 + local_40 * local_40 + local_3c * local_3c;
  local_44 = fVar2;
  if (fVar5 < 1e-10) {
    local_40 = -fVar3;
    local_3c = fVar2 - fVar1;
    fVar5 = fVar3 * fVar3 + local_40 * local_40 + local_3c * local_3c;
    local_44 = fVar3;
    if (fVar5 < 1e-10) goto LAB_0041f4f8;
  }
  FUN_004202d0(1.0 / SQRT(fVar5));
LAB_0041f4f8:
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
  *(float *)(param_1 + iVar4 * 4) = local_40 * fVar3 - local_3c * fVar2;
  *(float *)(param_1 + 0x10 + iVar4 * 4) = local_3c * fVar1 - local_44 * fVar3;
  *(float *)(param_1 + 0x20 + iVar4 * 4) = local_44 * fVar2 - local_40 * fVar1;
  iVar4 = local_14[param_3 + 2];
  *(float *)(param_1 + iVar4 * 4) = local_44;
  *(float *)(param_1 + 0x10 + iVar4 * 4) = local_40;
  *(float *)(param_1 + 0x20 + iVar4 * 4) = local_3c;
  return;
}


