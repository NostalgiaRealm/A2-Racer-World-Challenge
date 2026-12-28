
/* ==== FUN_00589950 @ 00589950 ==== 
 * signature: undefined FUN_00589950(void)
 * body: 00589950-00589ca3
 */

void __thiscall
FUN_00589950(int param_1,float *param_2,int param_3,int param_4,int param_5,int param_6,uint param_7
            ,int param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float local_50;
  float local_4c;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar5 = 0.0;
  fVar6 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  for (; (int)(param_7 & 0xffff) <= param_8; param_7 = param_7 + 1) {
    iVar9 = *(int *)(param_9 + (param_7 & 0xffff) * 4);
    iVar7 = iVar9 * 3 + 1;
    pfVar1 = (float *)(param_4 + (uint)*(ushort *)(param_3 + iVar9 * 6) * 0xc);
    pfVar2 = (float *)(param_4 + (uint)*(ushort *)(param_3 + iVar7 * 2) * 0xc);
    pfVar3 = (float *)(param_4 + (uint)*(ushort *)(param_3 + 2 + iVar7 * 2) * 0xc);
    pfVar8 = (float *)(param_6 + iVar9 * 0xc);
    fVar4 = *(float *)(param_5 + iVar9 * 4);
    fVar6 = fVar4 + fVar6;
    fVar5 = fVar4 * *pfVar8 + fVar5;
    local_50 = local_50 + fVar4 * pfVar8[1];
    local_4c = local_4c + fVar4 * pfVar8[2];
    local_3c = (*pfVar8 * *pfVar8 + *pfVar1 * *pfVar1 + *pfVar3 * *pfVar3 + *pfVar2 * *pfVar2) *
               fVar4 + local_3c;
    local_38 = (*pfVar1 * pfVar1[1] +
               pfVar8[1] * *pfVar8 + *pfVar2 * pfVar2[1] + *pfVar3 * pfVar3[1]) * fVar4 + local_38;
    local_34 = (pfVar2[2] * *pfVar2 +
               *pfVar3 * pfVar3[2] + pfVar8[2] * *pfVar8 + *pfVar1 * pfVar1[2]) * fVar4 + local_34;
    local_30 = (pfVar8[1] * pfVar8[1] +
               pfVar3[1] * pfVar3[1] + pfVar2[1] * pfVar2[1] + pfVar1[1] * pfVar1[1]) * fVar4 +
               local_30;
    local_2c = (pfVar8[2] * pfVar8[1] +
               pfVar1[1] * pfVar1[2] + pfVar2[2] * pfVar2[1] + pfVar3[2] * pfVar3[1]) * fVar4 +
               local_2c;
    local_28 = (pfVar8[2] * pfVar8[2] +
               pfVar3[2] * pfVar3[2] + pfVar2[2] * pfVar2[2] + pfVar1[2] * pfVar1[2]) * fVar4 +
               local_28;
  }
  fVar6 = 1.0 / fVar6;
  pfVar8 = (float *)(param_1 + 4);
  fVar4 = fVar6 * 0.25;
  *pfVar8 = fVar5 * fVar6;
  *(float *)(param_1 + 8) = local_50 * fVar6;
  *(float *)(param_1 + 0xc) = local_4c * fVar6;
  local_24[0] = fVar4 * local_3c - *pfVar8 * *pfVar8;
  local_24[1] = fVar4 * local_38 - *pfVar8 * *(float *)(param_1 + 8);
  local_24[2] = fVar4 * local_34 - *(float *)(param_1 + 0xc) * *pfVar8;
  local_14 = fVar4 * local_30 - *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
  local_10 = fVar4 * local_2c - *(float *)(param_1 + 0xc) * *(float *)(param_1 + 8);
  local_4 = fVar4 * local_28 - *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
  local_24[3] = local_24[1];
  local_c = local_24[2];
  local_8 = local_10;
  pfVar8 = local_24;
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *param_2 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


