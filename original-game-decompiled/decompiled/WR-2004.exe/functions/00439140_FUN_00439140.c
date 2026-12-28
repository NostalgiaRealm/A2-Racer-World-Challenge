
/* ==== FUN_00439140 @ 00439140 ==== 
 * signature: undefined FUN_00439140(void)
 * body: 00439140-0043976e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00439140(float *param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float10 fVar12;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  fVar6 = _DAT_00655550;
  pfVar1 = param_1 + 0x11;
  fVar5 = param_1[0x3f];
  param_1[3] = param_3;
  *param_1 = (fVar6 + param_5) * 1.2;
  *param_2 = param_1[0x3b];
  param_2[1] = param_1[0x3c];
  piVar2 = (int *)(*(int *)((int)param_1[0x3b] + 0xc) + 0x4c);
  *piVar2 = *piVar2 + 1;
  fVar10 = param_1[0x3b];
  param_1[7] = (float)((int)fVar10 + 0x110);
  param_1[8] = (float)((int)param_1[0x3c] + 0x110);
  fVar6 = *(float *)((int)fVar10 + 0xb4);
  fVar7 = *(float *)((int)fVar10 + 0x94);
  pfVar3 = param_1 + 9;
  fVar8 = *(float *)((int)fVar10 + 0xb8);
  fVar9 = *(float *)((int)fVar10 + 0x98);
  *pfVar3 = *(float *)((int)fVar10 + 0xb0) + *(float *)((int)fVar10 + 0x90);
  param_1[10] = fVar6 + fVar7;
  param_1[0xb] = fVar8 + fVar9;
  fVar10 = param_1[0x3b];
  fVar6 = *(float *)((int)fVar10 + 0xc4);
  fVar7 = *(float *)((int)fVar10 + 0xa4);
  fVar8 = *(float *)((int)fVar10 + 200);
  fVar9 = *(float *)((int)fVar10 + 0xa8);
  *pfVar1 = *(float *)((int)fVar10 + 0xc0) + *(float *)((int)fVar10 + 0xa0);
  param_1[0x12] = fVar6 + fVar7;
  param_1[0x13] = fVar8 + fVar9;
  fVar10 = param_1[0x3c];
  fVar6 = *(float *)((int)fVar10 + 0xb4);
  fVar7 = *(float *)((int)fVar10 + 0x94);
  fVar8 = *(float *)((int)fVar10 + 0xb8);
  fVar9 = *(float *)((int)fVar10 + 0x98);
  param_1[0xd] = *(float *)((int)fVar10 + 0x90) + *(float *)((int)fVar10 + 0xb0);
  param_1[0xe] = fVar6 + fVar7;
  param_1[0xf] = fVar8 + fVar9;
  fVar10 = param_1[0x3c];
  fVar6 = *(float *)((int)fVar10 + 0xc4);
  fVar7 = *(float *)((int)fVar10 + 0xa4);
  fVar8 = *(float *)((int)fVar10 + 200);
  fVar9 = *(float *)((int)fVar10 + 0xa8);
  param_1[0x15] = *(float *)((int)fVar10 + 0xc0) + *(float *)((int)fVar10 + 0xa0);
  param_1[0x16] = fVar6 + fVar7;
  param_1[0x17] = fVar8 + fVar9;
  param_1[6] = 0.0;
  FUN_00435170(param_1[0x3d],pfVar1,pfVar3,&local_20);
  FUN_00435170(param_1[0x3e],param_1 + 0x15,param_1 + 0xd,local_10);
  pfVar4 = param_1 + 0x29;
  FUN_00434a80(local_10,&local_20);
  fVar6 = param_1[0x2a];
  fVar7 = param_1[0x2b];
  pfVar11 = (float *)param_1[0x43];
  *pfVar11 = *pfVar4;
  param_5 = 0.0;
  pfVar11[1] = fVar6;
  pfVar11[2] = fVar7;
  fVar12 = (float10)FUN_00439d60();
  pfVar11 = (float *)param_1[0x42];
  if (*pfVar11 * *pfVar4 + pfVar11[1] * param_1[0x2a] + pfVar11[2] * param_1[0x2b] <= -0.0001) {
    FUN_004388b0();
    param_1[0x31] = 0.0;
    param_1[0x32] = 0.0;
    param_1[0x33] = 0.0;
    pfVar11 = (float *)param_1[0x42];
    fVar6 = -(*pfVar4 * *pfVar11 + param_1[0x2a] * pfVar11[1] + param_1[0x2b] * pfVar11[2]);
    fVar5 = SQRT(1.0 - (1.0 - fVar5) * (1.0 / ((float)(int)param_4 * 0.5 + 1.0))) * fVar6;
    for (; (0.0 < fVar6 && ((int)param_5 < 100)); param_5 = (float)((int)param_5 + 1)) {
      FUN_00439a90((float)(fVar12 * (float10)0.1));
      FUN_00435170(param_1[0x3d],pfVar1,pfVar3,local_10);
      FUN_00435170(param_1[0x3e],param_1 + 0x15,param_1 + 0xd,&local_20);
      FUN_00434a80(&local_20,local_10);
      pfVar11 = (float *)param_1[0x42];
      fVar6 = -(*pfVar11 * *pfVar4 + param_1[0x2a] * pfVar11[1] + param_1[0x2b] * pfVar11[2]);
      FUN_004388b0();
    }
    pfVar11 = (float *)param_1[0x42];
    param_4 = fVar6 + SQRT((float)(int)param_4) * 0.01 + fVar5;
    fVar5 = pfVar11[1];
    fVar7 = pfVar11[2];
    param_1[0x2d] = *pfVar11 * -1.0;
    param_1[0x2e] = fVar5 * -1.0;
    param_1[0x2f] = fVar7 * -1.0;
    if ((0.0 < param_4) && (param_5 != 1.4013e-43)) {
      FUN_00439a90(0x3f800000);
      FUN_00435170(param_1[0x3d],pfVar1,pfVar3,local_10);
      FUN_00435170(param_1[0x3e],param_1 + 0x15,param_1 + 0xd,&local_20);
      FUN_00434a80(&local_20,local_10);
      pfVar11 = (float *)param_1[0x42];
      fVar6 = *pfVar4 * *pfVar11 + param_1[0x2a] * pfVar11[1] + param_1[0x2b] * pfVar11[2] + fVar6;
      if (ABS(fVar6) <= 0.0001) {
        param_4 = 0.0;
      }
      else {
        param_4 = param_4 / fVar6;
      }
      FUN_00438c20();
      FUN_00439a90(param_4);
    }
    FUN_00438cc0(param_1 + 0x2d,0);
  }
  else {
    local_20 = -*pfVar11;
    local_1c = -pfVar11[1];
    local_18 = -pfVar11[2];
    FUN_00438cc0(&local_20,1);
    if (10 < (int)param_4) {
      param_1[3] = 0.0;
    }
  }
  FUN_0043ade0(param_1[0x3b],pfVar1,pfVar3);
  FUN_0043ade0(param_1[0x3c],param_1 + 0x15,param_1 + 0xd);
  FUN_00439770(param_2);
  if (*(char *)((int)param_1[0x3c] + 0x7d) != '\0' || *(char *)((int)param_1[0x3b] + 0x7d) != '\0')
  {
    piVar2 = (int *)(*(int *)((int)param_1[0x3b] + 0xc) + 100);
    *piVar2 = *piVar2 + 1;
    piVar2 = (int *)param_1[0x3b];
    *(char *)((int)piVar2 + 0x7d) = '\x01' - (char)((*piVar2 << 0x1c) >> 0x1e);
    piVar2[0x28] = (int)((float)piVar2[0x30] + (float)piVar2[0x28]);
    piVar2[0x29] = (int)((float)piVar2[0x31] + (float)piVar2[0x29]);
    piVar2[0x2a] = (int)((float)piVar2[0x32] + (float)piVar2[0x2a]);
    piVar2[0x24] = (int)((float)piVar2[0x2c] + (float)piVar2[0x24]);
    piVar2[0x25] = (int)((float)piVar2[0x2d] + (float)piVar2[0x25]);
    piVar2[0x26] = (int)((float)piVar2[0x2e] + (float)piVar2[0x26]);
    piVar2[0x30] = 0;
    piVar2[0x31] = 0;
    piVar2[0x32] = 0;
    piVar2[0x2c] = 0;
    piVar2[0x2d] = 0;
    piVar2[0x2e] = 0;
    *param_2 = (float)piVar2;
    piVar2 = (int *)param_1[0x3c];
    *(char *)((int)piVar2 + 0x7d) = '\x01' - (char)((*piVar2 << 0x1c) >> 0x1e);
    piVar2[0x28] = (int)((float)piVar2[0x30] + (float)piVar2[0x28]);
    piVar2[0x29] = (int)((float)piVar2[0x31] + (float)piVar2[0x29]);
    piVar2[0x2a] = (int)((float)piVar2[0x32] + (float)piVar2[0x2a]);
    piVar2[0x24] = (int)((float)piVar2[0x2c] + (float)piVar2[0x24]);
    piVar2[0x25] = (int)((float)piVar2[0x2d] + (float)piVar2[0x25]);
    piVar2[0x26] = (int)((float)piVar2[0x2e] + (float)piVar2[0x26]);
    piVar2[0x30] = 0;
    piVar2[0x31] = 0;
    piVar2[0x32] = 0;
    piVar2[0x2c] = 0;
    piVar2[0x2d] = 0;
    piVar2[0x2e] = 0;
    param_2[1] = (float)piVar2;
  }
  return;
}


