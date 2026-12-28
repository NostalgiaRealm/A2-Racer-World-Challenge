
/* ==== FUN_00438bd0 @ 00438bd0 ==== 
 * signature: undefined FUN_00438bd0(void)
 * body: 00438bd0-00438f3e
 */

void __thiscall FUN_00438bd0(undefined4 *param_1,float param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte *pbVar8;
  int iVar9;
  float10 fVar10;
  float local_38;
  int local_34;
  float local_30 [4];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  float local_8;
  
  pbVar8 = (byte *)*param_1;
  pfVar1 = (float *)(pbVar8 + 0xb0);
  fVar2 = *(float *)(pbVar8 + 0xb8) * *(float *)(pbVar8 + 0xb8) +
          *(float *)(pbVar8 + 0xb4) * *(float *)(pbVar8 + 0xb4) +
          *(float *)(pbVar8 + 0xb0) * *(float *)(pbVar8 + 0xb0);
  if (((*pbVar8 & 0xc0) == 0) && (*(int *)(*(int *)(pbVar8 + 0xc) + 0x11c) != 5)) {
    iVar9 = 1;
    local_38 = param_2;
    local_34 = 1;
    if (0.02777778 < fVar2 * param_2 * param_2) {
      local_34 = __ftol();
      local_34 = local_34 + 1;
      local_38 = param_2 / (float)local_34;
    }
    FUN_00424180(pfVar1,local_38);
    local_20 = (*(float *)(pbVar8 + 0x18) - *(float *)(pbVar8 + 0x1c)) * *(float *)(pbVar8 + 0x34);
    local_1c = (*(float *)(pbVar8 + 0x1c) - *(float *)(pbVar8 + 0x14)) * *(float *)(pbVar8 + 0x38);
    local_18 = (*(float *)(pbVar8 + 0x14) - *(float *)(pbVar8 + 0x18)) * *(float *)(pbVar8 + 0x3c);
    while( true ) {
      local_c = *(float *)(pbVar8 + 0xb8) * *pfVar1 * local_1c;
      local_8 = *pfVar1 * *(float *)(pbVar8 + 0xb4) * local_18;
      *pfVar1 = *(float *)(pbVar8 + 0xb8) * *(float *)(pbVar8 + 0xb4) * local_20 * local_38 +
                *pfVar1;
      *(float *)(pbVar8 + 0xb4) = local_c * local_38 + *(float *)(pbVar8 + 0xb4);
      *(float *)(pbVar8 + 0xb8) = local_8 * local_38 + *(float *)(pbVar8 + 0xb8);
      if (local_34 <= iVar9) break;
      FUN_00424180(pfVar1,local_38);
      fVar2 = *param_3;
      iVar9 = iVar9 + 1;
      fVar3 = param_3[3];
      fVar4 = param_3[2];
      fVar5 = param_3[2];
      fVar6 = param_3[2];
      param_3[2] = (local_30[0] * param_3[1] + local_30[2] * param_3[3] + local_30[3] * param_3[2])
                   - local_30[1] * *param_3;
      fVar7 = param_3[3];
      param_3[3] = ((local_30[3] * param_3[3] - local_30[0] * *param_3) - local_30[1] * param_3[1])
                   - local_30[2] * fVar5;
      *param_3 = (local_30[0] * fVar7 + local_30[3] * *param_3 + local_30[1] * fVar6) -
                 local_30[2] * param_3[1];
      param_3[1] = (local_30[3] * param_3[1] + local_30[1] * fVar3 + local_30[2] * fVar2) -
                   local_30[0] * fVar4;
    }
  }
  else {
    if ((*(int *)(pbVar8 + 0x10) != 0) && (*(float *)(pbVar8 + 8) == 0.0)) {
      iVar9 = *(int *)(*(int *)(*(int *)(pbVar8 + 0x10) + 4) + 0x74);
      fVar2 = *(float *)(pbVar8 + iVar9 * 4 + 0xb0);
      local_30[0] = *pfVar1;
      local_30[1] = *(float *)(pbVar8 + 0xb4);
      local_30[2] = *(float *)(pbVar8 + 0xb8);
      local_30[3] = *(float *)(pbVar8 + 0xbc);
      local_30[iVar9] = 0.0;
      FUN_00424200(local_30,param_2);
      local_30[0] = 0.0;
      local_30[1] = 0.0;
      local_30[2] = 0.0;
      fVar10 = (float10)fsin((float10)fVar2 * (float10)param_2 * (float10)0.5);
      local_30[iVar9] = (float)fVar10;
      fVar10 = SQRT((float10)1.0 - fVar10 * fVar10);
      *param_3 = (float)(((float10)local_20 * fVar10 +
                         (float10)local_14 * (float10)local_30[0] +
                         (float10)local_1c * (float10)local_30[2]) -
                        (float10)local_18 * (float10)local_30[1]);
      param_3[1] = (float)(((float10)local_18 * (float10)local_30[0] +
                           (float10)local_14 * (float10)local_30[1] + (float10)local_1c * fVar10) -
                          (float10)local_20 * (float10)local_30[2]);
      param_3[2] = (float)(((float10)local_20 * (float10)local_30[1] +
                           (float10)local_14 * (float10)local_30[2] + (float10)local_18 * fVar10) -
                          (float10)local_1c * (float10)local_30[0]);
      param_3[3] = (float)((((float10)local_14 * fVar10 - (float10)local_20 * (float10)local_30[0])
                           - (float10)local_1c * (float10)local_30[1]) -
                          (float10)local_18 * (float10)local_30[2]);
      return;
    }
    if (fVar2 < 0.006944445) {
      FUN_00424180(pfVar1,param_2);
      return;
    }
    FUN_00424200(pfVar1,param_2);
  }
  return;
}


