
/* ==== FUN_0043a290 @ 0043a290 ==== 
 * signature: undefined FUN_0043a290(void)
 * body: 0043a290-0043a92c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0043a290(float *param_1,float *param_2,float param_3,float param_4,float param_5)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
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
  
  fVar6 = _DAT_00663a38;
  pfVar1 = param_1 + 9;
  pfVar2 = param_1 + 0x11;
  fVar5 = param_1[0x3f];
  param_1[3] = param_3;
  *param_1 = (fVar6 + param_5) * 1.2;
  *param_2 = param_1[0x3b];
  param_2[1] = param_1[0x3c];
  piVar3 = (int *)(*(int *)((int)param_1[0x3b] + 0xc) + 0x4c);
  *piVar3 = *piVar3 + 1;
  fVar10 = param_1[0x3b];
  param_1[7] = (float)((int)fVar10 + 0x110);
  param_1[8] = (float)((int)param_1[0x3c] + 0x110);
  fVar6 = *(float *)((int)fVar10 + 0xb4);
  fVar7 = *(float *)((int)fVar10 + 0x94);
  fVar8 = *(float *)((int)fVar10 + 0xb0);
  fVar9 = *(float *)((int)fVar10 + 0x90);
  param_1[0xb] = *(float *)((int)fVar10 + 0xb8) + *(float *)((int)fVar10 + 0x98);
  *pfVar1 = fVar8 + fVar9;
  param_1[10] = fVar6 + fVar7;
  fVar10 = param_1[0x3b];
  fVar6 = *(float *)((int)fVar10 + 0xc4);
  fVar7 = *(float *)((int)fVar10 + 0xa4);
  fVar8 = *(float *)((int)fVar10 + 0xc0);
  fVar9 = *(float *)((int)fVar10 + 0xa0);
  param_1[0x13] = *(float *)((int)fVar10 + 200) + *(float *)((int)fVar10 + 0xa8);
  *pfVar2 = fVar8 + fVar9;
  param_1[0x12] = fVar6 + fVar7;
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
  fVar8 = *(float *)((int)fVar10 + 0xc0);
  fVar9 = *(float *)((int)fVar10 + 0xa0);
  param_1[0x17] = *(float *)((int)fVar10 + 200) + *(float *)((int)fVar10 + 0xa8);
  param_1[0x15] = fVar8 + fVar9;
  param_1[0x16] = fVar6 + fVar7;
  param_1[6] = 0.0;
  FUN_00436050(param_1[0x3d],pfVar2,pfVar1,&local_20);
  FUN_00436050(param_1[0x3e],param_1 + 0x15,param_1 + 0xd,local_10);
  pfVar4 = param_1 + 0x29;
  FUN_005d7200(local_10,&local_20);
  fVar6 = param_1[0x2a];
  fVar7 = param_1[0x2b];
  pfVar11 = (float *)param_1[0x43];
  *pfVar11 = *pfVar4;
  pfVar11[1] = fVar6;
  pfVar11[2] = fVar7;
  param_5 = 0.0;
  fVar12 = (float10)FUN_0043af70();
  pfVar11 = (float *)param_1[0x42];
  if (*pfVar11 * *pfVar4 + pfVar11[1] * param_1[0x2a] + pfVar11[2] * param_1[0x2b] <= -0.0001) {
    FUN_004399a0();
    param_1[0x31] = 0.0;
    param_1[0x32] = 0.0;
    param_1[0x33] = 0.0;
    pfVar11 = (float *)param_1[0x42];
    fVar6 = -(*pfVar4 * *pfVar11 + param_1[0x2a] * pfVar11[1] + param_1[0x2b] * pfVar11[2]);
    fVar5 = SQRT(1.0 - (1.0 - fVar5) * (1.0 / ((float)(int)param_4 * 0.5 + 1.0))) * fVar6;
    for (; (0.0 < fVar6 && ((int)param_5 < 100)); param_5 = (float)((int)param_5 + 1)) {
      FUN_0043ac90((float)(fVar12 * (float10)0.1));
      FUN_00436050(param_1[0x3d],pfVar2,pfVar1,local_10);
      FUN_00436050(param_1[0x3e],param_1 + 0x15,param_1 + 0xd,&local_20);
      FUN_005d7200(&local_20,local_10);
      pfVar11 = (float *)param_1[0x42];
      fVar6 = -(*pfVar11 * *pfVar4 + param_1[0x2a] * pfVar11[1] + param_1[0x2b] * pfVar11[2]);
      FUN_004399a0();
    }
    pfVar11 = (float *)param_1[0x42];
    param_4 = fVar6 + SQRT((float)(int)param_4) * 0.01 + fVar5;
    fVar5 = pfVar11[1];
    fVar7 = *pfVar11;
    param_1[0x2f] = pfVar11[2] * -1.0;
    param_1[0x2d] = fVar7 * -1.0;
    param_1[0x2e] = fVar5 * -1.0;
    if ((0.0 < param_4) && (param_5 != 1.4013e-43)) {
      FUN_0043ac90(0x3f800000);
      FUN_00436050(param_1[0x3d],pfVar2,pfVar1,local_10);
      FUN_00436050(param_1[0x3e],param_1 + 0x15,param_1 + 0xd,&local_20);
      FUN_005d7200(&local_20,local_10);
      pfVar11 = (float *)param_1[0x42];
      fVar6 = *pfVar4 * *pfVar11 + param_1[0x2a] * pfVar11[1] + param_1[0x2b] * pfVar11[2] + fVar6;
      if (ABS(fVar6) <= 0.0001) {
        param_4 = 0.0;
      }
      else {
        param_4 = param_4 / fVar6;
      }
      FUN_00439d30();
      FUN_0043ac90(param_4);
    }
    FUN_00439df0(param_1 + 0x2d,0);
  }
  else {
    local_1c = -pfVar11[1];
    local_18 = -pfVar11[2];
    local_20 = -*pfVar11;
    FUN_00439df0(&local_20,1);
    if (10 < (int)param_4) {
      param_1[3] = 0.0;
    }
  }
  FUN_0043c070(param_1[0x3b],pfVar2,pfVar1);
  FUN_0043c070(param_1[0x3c],param_1 + 0x15,param_1 + 0xd);
  FUN_0043a930(param_2);
  if ((char)((uint)*(undefined4 *)((int)param_1[0x3c] + 0x7c) >> 8) != '\0' ||
      (char)((uint)*(undefined4 *)((int)param_1[0x3b] + 0x7c) >> 8) != '\0') {
    piVar3 = (int *)(*(int *)((int)param_1[0x3b] + 0xc) + 100);
    *piVar3 = *piVar3 + 1;
    piVar3 = (int *)param_1[0x3b];
    piVar3[0x1f] = (((*piVar3 << 0x1c) >> 0x1e) * -0x100 + 0x100U ^ piVar3[0x1f]) & 0xff00 ^
                   piVar3[0x1f];
    piVar3[0x2a] = (int)((float)piVar3[0x32] + (float)piVar3[0x2a]);
    piVar3[0x28] = (int)((float)piVar3[0x30] + (float)piVar3[0x28]);
    piVar3[0x29] = (int)((float)piVar3[0x31] + (float)piVar3[0x29]);
    piVar3[0x26] = (int)((float)piVar3[0x2e] + (float)piVar3[0x26]);
    piVar3[0x24] = (int)((float)piVar3[0x2c] + (float)piVar3[0x24]);
    piVar3[0x25] = (int)((float)piVar3[0x2d] + (float)piVar3[0x25]);
    piVar3[0x30] = 0;
    piVar3[0x31] = 0;
    piVar3[0x32] = 0;
    piVar3[0x2c] = 0;
    piVar3[0x2d] = 0;
    piVar3[0x2e] = 0;
    *param_2 = (float)piVar3;
    piVar3 = (int *)param_1[0x3c];
    piVar3[0x1f] = (((*piVar3 << 0x1c) >> 0x1e) * -0x100 + 0x100U ^ piVar3[0x1f]) & 0xff00 ^
                   piVar3[0x1f];
    piVar3[0x2a] = (int)((float)piVar3[0x32] + (float)piVar3[0x2a]);
    piVar3[0x28] = (int)((float)piVar3[0x30] + (float)piVar3[0x28]);
    piVar3[0x29] = (int)((float)piVar3[0x31] + (float)piVar3[0x29]);
    piVar3[0x24] = (int)((float)piVar3[0x2c] + (float)piVar3[0x24]);
    piVar3[0x25] = (int)((float)piVar3[0x2d] + (float)piVar3[0x25]);
    piVar3[0x26] = (int)((float)piVar3[0x2e] + (float)piVar3[0x26]);
    piVar3[0x30] = 0;
    piVar3[0x31] = 0;
    piVar3[0x32] = 0;
    piVar3[0x2c] = 0;
    piVar3[0x2d] = 0;
    piVar3[0x2e] = 0;
    param_2[1] = (float)piVar3;
  }
  return;
}


