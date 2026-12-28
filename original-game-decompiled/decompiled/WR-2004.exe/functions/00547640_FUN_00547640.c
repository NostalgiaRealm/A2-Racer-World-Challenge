
/* ==== FUN_00547640 @ 00547640 ==== 
 * signature: undefined FUN_00547640(void)
 * body: 00547640-0054790c
 */

float10 __thiscall
FUN_00547640(int param_1,int param_2,int param_3,float *param_4,float *param_5,float *param_6,
            undefined1 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *extraout_EDX;
  float10 fVar8;
  int local_40;
  float local_3c;
  int local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar5 = param_6;
  local_3c = 20.0;
  iVar6 = FUN_004b74f0(param_1 + 600,param_1,1);
  local_18 = *param_5;
  bVar4 = true;
  local_14 = param_5[1];
  local_40 = 0;
  local_24 = *param_4;
  local_10 = param_5[2];
  local_20 = param_4[1];
  local_1c = param_4[2];
  *param_6 = *(float *)(param_2 + 0x24);
  param_5 = (float *)0x3f800000;
  param_4 = (float *)0x3f800000;
  param_6[1] = *(float *)(param_2 + 0x28);
  local_38 = 0;
  param_6[2] = *(float *)(param_2 + 0x2c);
  if (0 < param_3) {
    do {
      if (iVar6 == 0) break;
      iVar7 = FUN_004b74f0(param_1 + 600,param_1,1);
      param_6 = (float *)0x0;
      if (iVar7 != 0) {
        param_6 = (float *)(SQRT(*(float *)(iVar6 + 0x3c)) * 0.2);
      }
      fVar1 = *(float *)(param_2 + 0x24) - *(float *)(iVar6 + 0x24);
      fVar3 = *(float *)(param_2 + 0x28) - *(float *)(iVar6 + 0x28);
      fVar2 = *(float *)(param_2 + 0x2c) - *(float *)(iVar6 + 0x2c);
      fVar8 = (float10)FUN_00547620(param_6,0xbf000000,
                                    SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2));
      if (fVar8 * (float10)0.7 < (float10)local_3c) {
        local_3c = (float)(fVar8 * (float10)0.7);
      }
      fVar1 = extraout_EDX[1];
      fVar2 = extraout_EDX[2];
      *pfVar5 = (float)param_5 * *extraout_EDX + *pfVar5;
      pfVar5[1] = (float)param_5 * fVar1 + pfVar5[1];
      pfVar5[2] = (float)param_5 * fVar2 + pfVar5[2];
      param_4 = (float *)((float)param_4 + (float)param_5);
      param_5 = (float *)((float)param_5 * 0.8);
      if (bVar4) {
        local_24 = *extraout_EDX - local_24;
        local_2c = extraout_EDX[1] - local_20;
        local_28 = extraout_EDX[2] - local_1c;
        fVar1 = SQRT(local_24 * local_24 + local_2c * local_2c + local_28 * local_28);
        if (fVar1 <= 1e-06) {
          local_30 = 0.0;
          local_2c = 0.0;
          local_28 = 0.0;
        }
        else {
          fVar1 = 1.0 / fVar1;
          local_30 = local_24 * fVar1;
          local_2c = local_2c * fVar1;
          local_28 = local_28 * fVar1;
        }
        if (0.98 <= local_18 * local_30 + local_14 * local_2c + local_10 * local_28) {
          local_40 = local_40 + 1;
        }
        else {
          bVar4 = false;
        }
        local_24 = *extraout_EDX;
        local_20 = extraout_EDX[1];
        local_1c = extraout_EDX[2];
        local_18 = local_30;
        local_14 = local_2c;
        local_10 = local_28;
      }
      local_38 = local_38 + 1;
      iVar6 = iVar7;
    } while (local_38 < param_3);
  }
  fVar1 = 1.0 / (float)param_4;
  *pfVar5 = fVar1 * *pfVar5;
  pfVar5[1] = fVar1 * pfVar5[1];
  pfVar5[2] = fVar1 * pfVar5[2];
  if (local_40 < 4) {
    *param_7 = 0;
    return (float10)local_3c;
  }
  *param_7 = 1;
  return (float10)40.0;
}


