
/* ==== FUN_0053f5a0 @ 0053f5a0 ==== 
 * signature: undefined FUN_0053f5a0(void)
 * body: 0053f5a0-0053f9a0
 */

float10 __thiscall FUN_0053f5a0(int *param_1,float param_2,undefined4 param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float local_28;
  float local_24;
  
  iVar9 = (int)param_2;
  iVar10 = param_1[3];
  piVar1 = (int *)((int)param_2 + 0x28);
  iVar5 = param_1[4];
  local_24 = -1.0;
  iVar2 = param_1[1];
  iVar11 = (uint)*(ushort *)(*(int *)(*(int *)(*piVar1 + 0x60) + 0x14) + 0xc) *
           *(int *)((int)param_2 + 0x33c);
  iVar3 = *param_1;
  fVar4 = (float)iVar11;
  fVar6 = (float)*(int *)((int)param_2 + 0x360) / fVar4;
  fVar8 = (float)param_1[6];
  fVar7 = 1.0 - (fVar8 + fVar8) / fVar4;
  fVar8 = fVar8 / fVar4;
  fVar4 = 1.0 - fVar8;
  if (fVar8 <= fVar6) {
    if (fVar7 <= fVar6) {
      if (fVar4 <= fVar6) {
        fVar7 = 1.0 - fVar4;
        fVar6 = fVar6 - fVar4;
        if (fVar6 < 0.0 == (fVar6 == 0.0)) {
          if (fVar6 < fVar7) {
            local_28 = 0.4 - (fVar6 / fVar7) * 0.4;
          }
          else {
            local_28 = 0.0;
          }
        }
        else {
          local_28 = 0.4;
        }
        fVar4 = (float)-iVar5;
        param_2 = fVar4;
        if ((fVar6 < 0.0 == (fVar6 == 0.0)) && (param_2 = (float)iVar5, fVar6 < fVar7)) {
          param_2 = ((float)iVar5 - fVar4) * (fVar6 / fVar7) + fVar4;
        }
        if (fVar6 < 0.0 == (fVar6 == 0.0)) {
          if (fVar6 < fVar7) {
            local_24 = (fVar6 / fVar7 + fVar6 / fVar7) - 1.0;
          }
          else {
            local_24 = 1.0;
          }
        }
        else {
          local_24 = -1.0;
        }
      }
      else {
        fVar4 = fVar4 - fVar7;
        fVar6 = fVar6 - fVar7;
        if (fVar6 < 0.0 == (fVar6 == 0.0)) {
          if (fVar6 < fVar4) {
            local_28 = 1.0 - (fVar6 / fVar4) * 0.6;
          }
          else {
            local_28 = 0.4;
          }
        }
        else {
          local_28 = 1.0;
        }
        param_2 = (float)-iVar5;
        if (fVar6 < 0.0 == (fVar6 == 0.0)) {
          if (fVar6 < fVar4) {
            param_2 = (fVar6 / fVar4) * param_2;
          }
        }
        else {
          param_2 = 0.0;
        }
      }
    }
    else {
      local_28 = 1.0;
      param_2 = 0.0;
    }
  }
  else {
    if (fVar6 < 0.0 == (fVar6 == 0.0)) {
      local_28 = fVar6 / fVar8;
    }
    else {
      local_28 = 0.0;
    }
    param_2 = (float)param_1[5];
    if (fVar6 < 0.0 == (fVar6 == 0.0)) {
      param_2 = -param_2 * (fVar6 / fVar8) + param_2;
    }
  }
  fVar12 = (float10)FUN_0053f9b0((((float)param_1[2] * (float)param_1[0xd] +
                                  *(float *)(*piVar1 + 0x4c)) * 6.2831855) / (float)param_1[2]);
  fVar4 = (float)(fVar12 * (float10)iVar10 * (float10)local_28 + (float10)param_2);
  iVar10 = FUN_0053f1b0(iVar9,param_3);
  fVar12 = (float10)iVar10;
  fVar6 = (float)param_1[6] + (float)param_1[6];
  if ((float10)fVar6 < fVar12) {
    do {
      fVar12 = fVar12 - (float10)iVar11;
    } while ((float10)fVar6 < fVar12);
  }
  fVar12 = fVar12 - (float10)fVar4;
  *param_4 = fVar4;
  if ((float10)0.0 <= fVar12) {
    if ((float10)iVar3 < fVar12) {
      fVar12 = (float10)iVar3;
    }
    fVar12 = (fVar12 / (float10)iVar3) * (float10)-1.0;
  }
  else {
    fVar12 = -fVar12;
    if ((float10)iVar2 < fVar12) {
      fVar12 = (float10)iVar2;
    }
    fVar12 = fVar12 / (float10)iVar2;
  }
  if (fVar12 < (float10)local_24) {
    fVar12 = (float10)local_24;
  }
  return fVar12;
}


