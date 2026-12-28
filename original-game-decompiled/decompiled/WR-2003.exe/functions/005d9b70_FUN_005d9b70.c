
/* ==== FUN_005d9b70 @ 005d9b70 ==== 
 * signature: undefined FUN_005d9b70(void)
 * body: 005d9b70-005d9d0c
 */

int * FUN_005d9b70(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  int *local_40;
  float local_3c;
  int **local_38;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  int *local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  if (DAT_0066754c == (int *)0x0) {
    local_30 = DAT_0066754c;
    local_2c = DAT_0066754c;
    local_20 = DAT_0066754c;
    local_18 = DAT_0066754c;
    local_10 = DAT_0066754c;
    local_c = DAT_0066754c;
    local_40 = DAT_0066754c;
    local_38 = &local_30;
    local_28 = 0x3f800000;
    local_1c = 0x3f800000;
    local_8 = 0xbf800000;
    local_3c = 2.8026e-45;
    DAT_0066754c = (int *)FUN_005dbaf0(&local_40);
  }
  fVar1 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar6 = param_2[2] - param_1[2];
  fVar2 = *param_3 - *param_1;
  fVar4 = param_3[1] - param_1[1];
  fVar3 = param_3[2] - param_1[2];
  local_40 = (int *)(fVar4 * fVar6 - fVar3 * fVar5);
  local_3c = fVar3 * fVar1 - fVar2 * fVar6;
  fVar1 = fVar2 * fVar5 - fVar4 * fVar1;
  if ((float)local_40 * (float)local_40 + fVar1 * fVar1 + local_3c * local_3c < 1e-06) {
    return (int *)0x0;
  }
  piVar7 = (int *)FUN_00423de0(((uint)DAT_0066754c[2] >> 8) << 4,0x10);
  piVar10 = DAT_0066754c;
  piVar11 = piVar7;
  for (iVar8 = ((uint)DAT_0066754c[2] >> 8) << 2; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar11 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar11 = piVar11 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(char *)piVar11 = (char)*piVar10;
    piVar10 = (int *)((int)piVar10 + 1);
    piVar11 = (int *)((int)piVar11 + 1);
  }
  fVar1 = param_1[1];
  fVar2 = *param_1;
  iVar8 = *piVar7;
  *(float *)(iVar8 + 8 + (int)piVar7) = param_1[2];
  pfVar9 = (float *)(iVar8 + (int)piVar7);
  *pfVar9 = fVar2;
  pfVar9[1] = fVar1;
  fVar1 = param_2[1];
  fVar2 = *param_2;
  pfVar9[6] = param_2[2];
  pfVar9[4] = fVar2;
  pfVar9[5] = fVar1;
  fVar2 = param_3[2];
  fVar1 = param_3[1];
  pfVar9[8] = *param_3;
  pfVar9[9] = fVar1;
  pfVar9[10] = fVar2;
  return piVar7;
}


