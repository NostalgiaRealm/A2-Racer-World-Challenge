
/* ==== FUN_00456e30 @ 00456e30 ==== 
 * signature: undefined FUN_00456e30(void)
 * body: 00456e30-00457083
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00456e30(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float local_8c;
  int local_7c;
  int local_6c;
  undefined1 local_60 [36];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_6c = param_2 + -1;
  local_8c = 0.0;
  if (local_6c != 0) {
    pfVar11 = (float *)(param_1 + 0x48);
    do {
      local_7c = 0;
      if (-1 < DAT_0062f190) {
        fVar1 = pfVar11[-2];
        fVar2 = pfVar11[-3];
        fVar3 = pfVar11[-4];
        do {
          fVar7 = (float)local_7c * _DAT_00655cb4;
          fVar4 = fVar7 * 3.0;
          FUN_004fa7b0(fVar4 * pfVar11[-1],fVar4 * *pfVar11,fVar4 * pfVar11[1]);
          FUN_004fa7b0(pfVar11[-4] + pfVar11[-4],pfVar11[-3] + pfVar11[-3],pfVar11[-2] + pfVar11[-2]
                      );
          pfVar10 = (float *)FUN_00411d90(local_24,local_30);
          FUN_004fa7b0(fVar7 * *pfVar10,fVar7 * pfVar10[1],fVar7 * pfVar10[2]);
          pfVar10 = (float *)FUN_00411d90(local_18,local_60);
          fVar7 = fVar7 * 6.0;
          fVar4 = *pfVar10;
          fVar5 = pfVar10[1];
          fVar6 = pfVar10[2];
          FUN_004fa7b0(fVar7 * pfVar11[-1],fVar7 * *pfVar11,fVar7 * pfVar11[1]);
          FUN_004fa7b0(fVar3 + fVar3,fVar2 + fVar2,fVar1 + fVar1);
          pfVar10 = (float *)FUN_00411d90(local_c,local_3c);
          fVar7 = fVar5 * pfVar10[2] - fVar6 * pfVar10[1];
          fVar9 = fVar6 * *pfVar10 - pfVar10[2] * fVar4;
          fVar8 = pfVar10[1] * fVar4 - fVar5 * *pfVar10;
          fVar4 = SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8) /
                  (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6);
          if (local_8c < fVar4) {
            local_8c = fVar4;
          }
          local_7c = local_7c + 1;
        } while (local_7c <= DAT_0062f190);
      }
      pfVar11 = pfVar11 + 0x14;
      local_6c = local_6c + -1;
    } while (local_6c != 0);
  }
  return (float10)local_8c;
}


