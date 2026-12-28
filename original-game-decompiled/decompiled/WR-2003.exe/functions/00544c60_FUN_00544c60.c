
/* ==== FUN_00544c60 @ 00544c60 ==== 
 * signature: undefined FUN_00544c60(void)
 * body: 00544c60-00545060
 */

float10 __thiscall FUN_00544c60(int *param_1,float param_2,undefined4 param_3,float *param_4)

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
  float local_2c;
  float local_28;
  
  iVar9 = (int)param_2;
  iVar10 = param_1[3];
  piVar1 = (int *)((int)param_2 + 0x28);
  iVar5 = param_1[4];
  local_28 = -1.0;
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
        if (0.0 < fVar6) {
          if (fVar6 < fVar7) {
            local_2c = 0.4 - (fVar6 / fVar7) * 0.4;
          }
          else {
            local_2c = 0.0;
          }
        }
        else {
          local_2c = 0.4;
        }
        fVar4 = (float)-iVar5;
        param_2 = fVar4;
        if ((0.0 < fVar6) && (param_2 = (float)iVar5, fVar6 < fVar7)) {
          param_2 = ((float)iVar5 - fVar4) * (fVar6 / fVar7) + fVar4;
        }
        if (0.0 < fVar6) {
          if (fVar6 < fVar7) {
            local_28 = (fVar6 / fVar7 + fVar6 / fVar7) - 1.0;
          }
          else {
            local_28 = 1.0;
          }
        }
        else {
          local_28 = -1.0;
        }
      }
      else {
        fVar4 = fVar4 - fVar7;
        fVar6 = fVar6 - fVar7;
        if (0.0 < fVar6) {
          if (fVar6 < fVar4) {
            local_2c = 1.0 - (fVar6 / fVar4) * 0.6;
          }
          else {
            local_2c = 0.4;
          }
        }
        else {
          local_2c = 1.0;
        }
        param_2 = (float)-iVar5;
        if (0.0 < fVar6) {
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
      local_2c = 1.0;
      param_2 = 0.0;
    }
  }
  else {
    if (0.0 < fVar6) {
      local_2c = fVar6 / fVar8;
    }
    else {
      local_2c = 0.0;
    }
    param_2 = (float)param_1[5];
    if (0.0 < fVar6) {
      param_2 = -param_2 * (fVar6 / fVar8) + param_2;
    }
  }
  fVar12 = (float10)FUN_00545070((((float)param_1[2] * (float)param_1[0xd] +
                                  *(float *)(*piVar1 + 0x4c)) * 6.2831855) / (float)param_1[2]);
  fVar4 = (float)(fVar12 * (float10)iVar10 * (float10)local_2c + (float10)param_2);
  iVar10 = FUN_00544870(iVar9,param_3);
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
  if (fVar12 < (float10)local_28) {
    fVar12 = (float10)local_28;
  }
  return fVar12;
}


