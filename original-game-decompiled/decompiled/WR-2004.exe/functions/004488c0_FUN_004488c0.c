
/* ==== FUN_004488c0 @ 004488c0 ==== 
 * signature: undefined FUN_004488c0(void)
 * body: 004488c0-00448aea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004488c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int local_80;
  float local_7c;
  undefined1 local_60 [24];
  undefined1 local_48 [12];
  undefined1 local_3c [24];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  param_2 = param_2 + -1;
  local_7c = 0.0;
  if (param_2 != 0) {
    pfVar9 = (float *)(param_1 + 0x3c);
    iVar8 = DAT_0062f190;
    do {
      local_80 = 0;
      if (-1 < iVar8) {
        do {
          fVar4 = (float)local_80 * _DAT_00655cb4;
          fVar1 = fVar4 * 3.0;
          FUN_004fa7b0(fVar1 * pfVar9[-1],fVar1 * *pfVar9,fVar1 * pfVar9[1]);
          FUN_004fa7b0(pfVar9[-4] + pfVar9[-4],pfVar9[-3] + pfVar9[-3],pfVar9[-2] + pfVar9[-2]);
          pfVar7 = (float *)FUN_00411d90(local_24,local_60);
          FUN_004fa7b0(fVar4 * *pfVar7,fVar4 * pfVar7[1],fVar4 * pfVar7[2]);
          pfVar7 = (float *)FUN_00411d90(local_18,local_48);
          fVar4 = fVar4 * 6.0;
          fVar1 = *pfVar7;
          fVar2 = pfVar7[1];
          fVar3 = pfVar7[2];
          FUN_004fa7b0(fVar4 * pfVar9[-1],fVar4 * *pfVar9,fVar4 * pfVar9[1]);
          FUN_004fa7b0(pfVar9[-4] + pfVar9[-4],pfVar9[-3] + pfVar9[-3],pfVar9[-2] + pfVar9[-2]);
          pfVar7 = (float *)FUN_00411d90(local_c,local_3c);
          fVar4 = fVar2 * pfVar7[2] - fVar3 * pfVar7[1];
          fVar6 = fVar3 * *pfVar7 - pfVar7[2] * fVar1;
          fVar5 = pfVar7[1] * fVar1 - fVar2 * *pfVar7;
          fVar1 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5) /
                  (fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
          if (local_7c < fVar1) {
            local_7c = fVar1;
          }
          local_80 = local_80 + 1;
          iVar8 = DAT_0062f190;
        } while (local_80 <= DAT_0062f190);
      }
      pfVar9 = pfVar9 + 0x11;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return (float10)local_7c;
}


