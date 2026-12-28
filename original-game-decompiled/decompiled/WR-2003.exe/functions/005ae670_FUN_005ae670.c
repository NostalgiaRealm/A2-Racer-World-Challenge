
/* ==== FUN_005ae670 @ 005ae670 ==== 
 * signature: undefined FUN_005ae670(void)
 * body: 005ae670-005aec17
 */

void __fastcall FUN_005ae670(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  
  if (param_1[0x7e] == 0) {
    param_1[0x42] =
         (float)param_1[0x36] * (float)param_1[0x36] +
         (float)param_1[0x37] * (float)param_1[0x37] + (float)param_1[0x38] * (float)param_1[0x38];
    fVar1 = (float)param_1[0x5d] * (float)param_1[0x5d] +
            (float)param_1[0x5e] * (float)param_1[0x5e] +
            (float)param_1[0x5f] * (float)param_1[0x5f];
    param_1[0x69] = fVar1;
    if (fVar1 < (float)param_1[0x42]) {
      pfVar7 = (float *)param_1[4];
      pfVar8 = (float *)param_1[5];
      fVar1 = pfVar7[1];
      fVar2 = pfVar8[1];
      fVar3 = pfVar7[2];
      pfVar9 = (float *)param_1[6];
      fVar4 = pfVar8[2];
      fVar5 = pfVar9[1];
      fVar6 = pfVar9[2];
      param_1[0x8d] = (*pfVar7 + *pfVar8 + *pfVar9) * 0.33333334;
      param_1[0x8e] = (fVar1 + fVar2 + fVar5) * 0.33333334;
      param_1[0x8f] = (fVar3 + fVar4 + fVar6) * 0.33333334;
      return;
    }
    pfVar7 = (float *)param_1[1];
    pfVar8 = (float *)*param_1;
    fVar1 = pfVar7[1];
    fVar2 = pfVar8[1];
    fVar3 = pfVar7[2];
    fVar4 = pfVar8[2];
    pfVar9 = (float *)param_1[2];
    fVar5 = pfVar9[1];
    fVar6 = pfVar9[2];
    param_1[0x8d] = (*pfVar7 + *pfVar8 + *pfVar9) * 0.33333334;
    param_1[0x8e] = (fVar1 + fVar2 + fVar5) * 0.33333334;
    param_1[0x8f] = (fVar3 + fVar4 + fVar6) * 0.33333334;
    return;
  }
  if ((float)param_1[0x82] <= (float)param_1[0x81]) {
    if ((float)param_1[0x7f] <= (float)param_1[0x84]) {
      return;
    }
    if ((float)param_1[0x7f] < (float)param_1[0x80]) {
      pfVar7 = (float *)param_1[3];
      fVar1 = (float)param_1[0x8c];
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      pfVar8 = (float *)param_1[param_1[0x85]];
      fVar4 = pfVar8[1];
      fVar5 = pfVar8[2];
      param_1[0x8d] = fVar1 * *pfVar7 + *pfVar8;
      param_1[0x8e] = fVar1 * fVar2 + fVar4;
      param_1[0x8f] = fVar1 * fVar3 + fVar5;
      return;
    }
    if ((float)param_1[0x80] < (float)param_1[0x81]) {
      if ((float)param_1[0x83] < (float)param_1[0x84]) {
        pfVar7 = (float *)param_1[7];
        fVar1 = (float)param_1[0x8c];
        fVar2 = pfVar7[1];
        fVar3 = pfVar7[2];
        pfVar8 = (float *)param_1[param_1[0x8a] + 4];
        fVar4 = pfVar8[1];
        fVar5 = pfVar8[2];
        param_1[0x8d] = fVar1 * *pfVar7 + *pfVar8;
        param_1[0x8e] = fVar1 * fVar2 + fVar4;
        param_1[0x8f] = fVar1 * fVar3 + fVar5;
        return;
      }
      if ((float)param_1[0x83] <= (float)param_1[0x82]) {
        FUN_005abed0(param_1[param_1[0x85]],param_1[param_1[0x86]]);
        return;
      }
      FUN_005abb00(param_1[param_1[0x85]],param_1[param_1[0x86]],param_1[param_1[0x89] + 4],
                   param_1[param_1[0x8a] + 4]);
      return;
    }
    if ((float)param_1[0x83] < (float)param_1[0x84]) {
      pfVar7 = (float *)param_1[7];
      fVar1 = (float)param_1[0x8c];
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      pfVar8 = (float *)param_1[param_1[0x8a] + 4];
      fVar4 = pfVar8[1];
      fVar5 = pfVar8[2];
      param_1[0x8d] = fVar1 * *pfVar7 + *pfVar8;
      param_1[0x8e] = fVar1 * fVar2 + fVar4;
      param_1[0x8f] = fVar1 * fVar3 + fVar5;
      return;
    }
    if ((float)param_1[0x82] < (float)param_1[0x83]) {
      FUN_005ac780(param_1[param_1[0x89] + 4],param_1[param_1[0x8a] + 4]);
      return;
    }
  }
  else {
    if ((float)param_1[0x80] < (float)param_1[0x81]) {
      pfVar7 = (float *)param_1[3];
      fVar1 = (float)param_1[0x8c];
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      pfVar8 = (float *)param_1[param_1[0x87]];
      fVar4 = pfVar8[1];
      fVar5 = pfVar8[2];
      param_1[0x8d] = fVar1 * *pfVar7 + *pfVar8;
      param_1[0x8e] = fVar1 * fVar2 + fVar4;
      param_1[0x8f] = fVar1 * fVar3 + fVar5;
      return;
    }
    if ((float)param_1[0x7f] < (float)param_1[0x80]) {
      if ((float)param_1[0x82] < (float)param_1[0x83]) {
        pfVar7 = (float *)param_1[7];
        fVar1 = (float)param_1[0x8c];
        fVar2 = pfVar7[1];
        fVar3 = pfVar7[2];
        pfVar8 = (float *)param_1[param_1[0x88] + 4];
        fVar4 = pfVar8[1];
        fVar5 = pfVar8[2];
        param_1[0x8d] = fVar1 * *pfVar7 + *pfVar8;
        param_1[0x8e] = fVar1 * fVar2 + fVar4;
        param_1[0x8f] = fVar1 * fVar3 + fVar5;
        return;
      }
      if ((float)param_1[0x84] <= (float)param_1[0x83]) {
        FUN_005abed0(param_1[param_1[0x86]],param_1[param_1[0x87]]);
        return;
      }
      FUN_005abb00(param_1[param_1[0x86]],param_1[param_1[0x87]],param_1[param_1[0x88] + 4],
                   param_1[param_1[0x89] + 4]);
      return;
    }
    if ((float)param_1[0x82] < (float)param_1[0x83]) {
      pfVar7 = (float *)param_1[7];
      fVar1 = (float)param_1[0x8c];
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      pfVar8 = (float *)param_1[param_1[0x88] + 4];
      fVar4 = pfVar8[1];
      fVar5 = pfVar8[2];
      param_1[0x8d] = fVar1 * *pfVar7 + *pfVar8;
      param_1[0x8e] = fVar1 * fVar2 + fVar4;
      param_1[0x8f] = fVar1 * fVar3 + fVar5;
      return;
    }
    if ((float)param_1[0x83] < (float)param_1[0x84]) {
      FUN_005ac780(param_1[param_1[0x88] + 4],param_1[param_1[0x89] + 4]);
      return;
    }
  }
  FUN_005ad020();
  return;
}


