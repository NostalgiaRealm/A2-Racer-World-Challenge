
/* ==== FUN_00572460 @ 00572460 ==== 
 * signature: undefined FUN_00572460(void)
 * body: 00572460-00572a9e
 */

void __thiscall FUN_00572460(int param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float local_14;
  float local_10;
  float local_8;
  float local_4;
  
  fVar1 = *param_2;
  fVar5 = fVar1 - *(float *)(param_1 + 0x84);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar6 = fVar2 - *(float *)(param_1 + 0x88);
  fVar4 = param_2[3];
  fVar7 = fVar3 - *(float *)(param_1 + 0x8c);
  fVar8 = 1.0 / (*(float *)(param_1 + 0x16c) - *(float *)(param_1 + 0x168));
  fVar9 = (fVar5 * *(float *)(param_1 + 0x134) +
          fVar6 * *(float *)(param_1 + 0x138) + fVar7 * *(float *)(param_1 + 0x13c)) -
          *(float *)(param_1 + 0x168);
  param_3[2] = (fVar9 - fVar4) * fVar8;
  param_4[2] = (fVar9 + fVar4) * fVar8;
  fVar8 = fVar6 * *(float *)(param_1 + 0x148) - fVar7 * *(float *)(param_1 + 0x144);
  local_14 = fVar7 * *(float *)(param_1 + 0x140) - fVar5 * *(float *)(param_1 + 0x148);
  local_10 = fVar5 * *(float *)(param_1 + 0x144) - fVar6 * *(float *)(param_1 + 0x140);
  fVar9 = SQRT(local_10 * local_10 + local_14 * local_14 + fVar8 * fVar8);
  if (fVar9 <= 1e-06) {
    local_14 = 0.0;
    local_10 = 0.0;
    fVar8 = 0.0;
  }
  else {
    fVar9 = 1.0 / fVar9;
    fVar8 = fVar8 * fVar9;
    local_14 = local_14 * fVar9;
    local_10 = local_10 * fVar9;
  }
  fVar9 = fVar1 - fVar8 * fVar4;
  fVar11 = fVar2 - local_14 * fVar4;
  fVar12 = fVar3 - local_10 * fVar4;
  fVar10 = fVar11 * *(float *)(param_1 + 0x11c) +
           fVar12 * *(float *)(param_1 + 0x120) + fVar9 * *(float *)(param_1 + 0x118) +
           *(float *)(param_1 + 0x124);
  if (fVar10 <= 1e-05) {
    param_3[1] = -1.0;
    *param_3 = -1.0;
    param_4[1] = 1.0;
    *param_4 = 1.0;
    if (0.0 <= param_3[2]) {
      if (param_4[2] <= 1.0) {
        return;
      }
      param_4[2] = 1.0;
      if (param_3[2] <= 1.0) {
        return;
      }
      param_3[2] = 1.0;
      return;
    }
LAB_00572a4d:
    param_3[2] = 0.0;
    if (param_4[2] < 0.0) {
      param_4[2] = 0.0;
      return;
    }
LAB_005729ca:
    if (1.0 < param_4[2]) {
      param_4[2] = 1.0;
      return;
    }
  }
  else {
    *param_3 = (fVar9 * *(float *)(param_1 + 0xe8) +
                fVar11 * *(float *)(param_1 + 0xec) + fVar12 * *(float *)(param_1 + 0xf0) +
               *(float *)(param_1 + 0xf4)) / fVar10;
    fVar8 = fVar8 * fVar4 + fVar1;
    fVar10 = fVar2 + local_14 * fVar4;
    fVar11 = fVar3 + local_10 * fVar4;
    fVar9 = fVar10 * *(float *)(param_1 + 0x11c) +
            fVar11 * *(float *)(param_1 + 0x120) + fVar8 * *(float *)(param_1 + 0x118) +
            *(float *)(param_1 + 0x124);
    if (1e-05 < fVar9) {
      *param_4 = (fVar8 * *(float *)(param_1 + 0xe8) +
                  fVar10 * *(float *)(param_1 + 0xec) + fVar11 * *(float *)(param_1 + 0xf0) +
                 *(float *)(param_1 + 0xf4)) / fVar9;
      fVar8 = fVar7 * *(float *)(param_1 + 0x150) - fVar6 * *(float *)(param_1 + 0x154);
      local_8 = fVar5 * *(float *)(param_1 + 0x154) - fVar7 * *(float *)(param_1 + 0x14c);
      local_4 = fVar6 * *(float *)(param_1 + 0x14c) - fVar5 * *(float *)(param_1 + 0x150);
      fVar5 = SQRT(local_8 * local_8 + local_4 * local_4 + fVar8 * fVar8);
      if (fVar5 <= 1e-06) {
        local_8 = 0.0;
        local_4 = 0.0;
        fVar8 = 0.0;
      }
      else {
        fVar5 = 1.0 / fVar5;
        fVar8 = fVar8 * fVar5;
        local_8 = local_8 * fVar5;
        local_4 = local_4 * fVar5;
      }
      fVar5 = fVar1 - fVar8 * fVar4;
      fVar7 = fVar2 - local_8 * fVar4;
      fVar9 = fVar3 - local_4 * fVar4;
      fVar6 = fVar7 * *(float *)(param_1 + 0x11c) +
              fVar9 * *(float *)(param_1 + 0x120) + fVar5 * *(float *)(param_1 + 0x118) +
              *(float *)(param_1 + 0x124);
      if (1e-05 < fVar6) {
        param_3[1] = (fVar5 * *(float *)(param_1 + 0xf8) +
                      fVar7 * *(float *)(param_1 + 0xfc) + fVar9 * *(float *)(param_1 + 0x100) +
                     *(float *)(param_1 + 0x104)) / fVar6;
        fVar1 = fVar8 * fVar4 + fVar1;
        fVar2 = fVar2 + local_8 * fVar4;
        fVar3 = fVar3 + local_4 * fVar4;
        fVar4 = fVar2 * *(float *)(param_1 + 0x11c) +
                fVar3 * *(float *)(param_1 + 0x120) + fVar1 * *(float *)(param_1 + 0x118) +
                *(float *)(param_1 + 0x124);
        if (fVar4 <= 1e-05) goto LAB_0057294d;
        param_4[1] = (fVar1 * *(float *)(param_1 + 0xf8) +
                      fVar2 * *(float *)(param_1 + 0xfc) + fVar3 * *(float *)(param_1 + 0x100) +
                     *(float *)(param_1 + 0x104)) / fVar4;
        if (-1.0 <= *param_3) {
          if ((1.0 < *param_4) && (*param_4 = 1.0, 1.0 < *param_3)) {
            *param_3 = 1.0;
          }
        }
        else {
          *param_3 = -1.0;
          if (-1.0 <= *param_4) {
            if (1.0 < *param_4) {
              *param_4 = 1.0;
            }
          }
          else {
            *param_4 = -1.0;
          }
        }
        if (-1.0 <= param_3[1]) {
          if ((1.0 < param_4[1]) && (param_4[1] = 1.0, 1.0 < param_3[1])) {
            param_3[1] = 1.0;
          }
        }
        else {
          param_3[1] = -1.0;
          if (-1.0 <= param_4[1]) {
            if (1.0 < param_4[1]) {
              param_4[1] = 1.0;
            }
          }
          else {
            param_4[1] = -1.0;
          }
        }
        fVar1 = param_3[2];
      }
      else {
LAB_0057294d:
        param_3[1] = -1.0;
        *param_3 = -1.0;
        param_4[1] = 1.0;
        *param_4 = 1.0;
        fVar1 = param_3[2];
      }
      if (fVar1 < 0.0) goto LAB_00572a4d;
    }
    else {
      param_3[1] = -1.0;
      *param_3 = -1.0;
      param_4[1] = 1.0;
      *param_4 = 1.0;
      if (param_3[2] < 0.0) {
        param_3[2] = 0.0;
        if (param_4[2] < 0.0) {
          param_4[2] = 0.0;
          return;
        }
        goto LAB_005729ca;
      }
    }
    if ((1.0 < param_4[2]) && (param_4[2] = 1.0, 1.0 < param_3[2])) {
      param_3[2] = 1.0;
      return;
    }
  }
  return;
}


