
/* ==== FUN_0058eb50 @ 0058eb50 ==== 
 * signature: undefined FUN_0058eb50(void)
 * body: 0058eb50-0058ecb7
 */

undefined4 __thiscall FUN_0058eb50(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float local_20;
  float local_1c;
  float local_c [3];
  
  local_c[0] = ABS(*(float *)(param_1 + 0x6c));
  local_c[1] = ABS(*(float *)(param_1 + 0x70));
  iVar8 = 0;
  local_c[2] = ABS(*(float *)(param_1 + 0x74));
  local_1c = -3.4028235e+38;
  local_20 = 3.4028235e+38;
  fVar3 = *param_2;
  pfVar9 = local_c;
  pfVar7 = (float *)(param_1 + 0x4c);
  pfVar1 = param_2 + 1;
  pfVar2 = param_2 + 2;
  do {
    fVar4 = (*(float *)(param_1 + 0x3c) - fVar3) * pfVar7[-1] +
            (*(float *)(param_1 + 0x40) - *pfVar1) * *pfVar7 +
            (*(float *)(param_1 + 0x44) - *pfVar2) * pfVar7[1];
    fVar5 = pfVar7[-1] * *param_3 + *pfVar7 * param_3[1] + pfVar7[1] * param_3[2];
    if (ABS(fVar5) <= 1e-07) {
      if (*pfVar9 < ABS(fVar4)) {
        return 0;
      }
    }
    else {
      fVar5 = 1.0 / fVar5;
      fVar6 = (fVar4 + *pfVar9) * fVar5;
      param_2 = (float *)((fVar4 - *pfVar9) * fVar5);
      fVar4 = fVar6;
      if ((float)param_2 < fVar6) {
        fVar4 = (float)param_2;
        param_2 = (float *)fVar6;
      }
      if (local_1c < fVar4) {
        local_1c = fVar4;
      }
      if ((float)param_2 < local_20) {
        local_20 = (float)param_2;
      }
      if ((local_20 < local_1c) || (local_20 < 0.0)) {
        return 0;
      }
    }
    iVar8 = iVar8 + 1;
    pfVar7 = pfVar7 + 3;
    pfVar9 = pfVar9 + 1;
    if (2 < iVar8) {
      return 1;
    }
  } while( true );
}


