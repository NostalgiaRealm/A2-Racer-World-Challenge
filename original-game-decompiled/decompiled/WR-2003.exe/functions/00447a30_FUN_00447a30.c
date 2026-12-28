
/* ==== FUN_00447a30 @ 00447a30 ==== 
 * signature: undefined FUN_00447a30(void)
 * body: 00447a30-00447d22
 */

undefined4 __thiscall FUN_00447a30(float *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = 0;
  iVar8 = (int)param_1[10] + -1;
  if (0 < (int)param_1[10]) {
    do {
      fVar6 = param_1[1];
      iVar7 = (int)param_1[9] * iVar5 + param_2;
      uVar2 = *(undefined4 *)((int)fVar6 + iVar7 * 4);
      *(undefined4 *)((int)fVar6 + iVar7 * 4) =
           *(undefined4 *)((int)fVar6 + ((int)param_1[9] * iVar5 + iVar8) * 4);
      iVar7 = (int)param_1[9] * iVar5;
      iVar5 = iVar5 + 1;
      *(undefined4 *)((int)param_1[1] + (iVar7 + iVar8) * 4) = uVar2;
    } while (iVar5 < (int)param_1[10]);
  }
  iVar5 = 0;
  iVar8 = (int)param_1[10] + -1;
  if (0 < (int)param_1[10]) {
    do {
      puVar1 = (undefined4 *)((int)param_1[2] + ((int)param_1[9] * iVar5 + param_2) * 4);
      uVar2 = *puVar1;
      *puVar1 = *(undefined4 *)((int)param_1[2] + ((int)param_1[9] * iVar5 + iVar8) * 4);
      iVar7 = (int)param_1[9] * iVar5;
      iVar5 = iVar5 + 1;
      *(undefined4 *)((int)param_1[2] + (iVar7 + iVar8) * 4) = uVar2;
    } while (iVar5 < (int)param_1[10]);
  }
  for (iVar8 = (int)param_1[10] + -2; param_2 < iVar8; iVar8 = iVar8 + -1) {
    iVar5 = (int)param_1[9] * iVar8;
    fVar6 = *(float *)((int)param_1[2] + (iVar5 + param_2) * 4);
    if (fVar6 != 0.0) {
      FUN_004476c0((int)param_1[1] + iVar5 * 4,
                   (int)param_1[1] + ((int)param_1[10] + -1) * (int)param_1[9] * 4,-fVar6,
                   param_1[10],0);
    }
    *(undefined4 *)((int)param_1[2] + ((int)param_1[9] * iVar8 + param_2) * 4) = 0;
  }
  iVar5 = (int)param_1[9] * param_2;
  iVar8 = iVar5 + param_2;
  fVar6 = *(float *)((int)param_1[2] + iVar8 * 4);
  if (ABS(fVar6) < *param_1) {
    FUN_004476c0((int)param_1[1] + iVar5 * 4,
                 (int)param_1[1] + ((int)param_1[10] + -1) * (int)param_1[9] * 4,0x3f800000,
                 param_1[10],0);
    *(undefined4 *)((int)param_1[2] + ((int)param_1[9] + 1) * param_2 * 4) = 0x3f800000;
  }
  else {
    fVar6 = 1.0 / fVar6;
    FUN_00447750((int)param_1[1] + iVar5 * 4,fVar6,param_1[10],0);
    FUN_00447750((int)param_1[2] + 4 + iVar8 * 4,fVar6,((int)param_1[10] - param_2) + -1,0);
    *(undefined4 *)((int)param_1[2] + iVar8 * 4) = 0x3f800000;
  }
  fVar6 = param_1[10];
  iVar8 = (int)fVar6 + -1;
  if (param_2 < iVar8) {
    do {
      fVar4 = param_1[2];
      iVar8 = (int)param_1[9] * iVar8;
      fVar3 = *(float *)((int)fVar4 + (iVar8 + param_2) * 4);
      if (fVar3 != 0.0) {
        iVar5 = (int)param_1[9] * param_2;
        fVar3 = -fVar3;
        FUN_004476c0((int)fVar4 + 4 + (iVar8 + param_2) * 4,(int)fVar4 + 4 + (iVar5 + param_2) * 4,
                     fVar3,((int)fVar6 - param_2) + -1,0);
        FUN_004476c0((int)param_1[1] + iVar8 * 4,(int)param_1[1] + iVar5 * 4,fVar3,param_1[10],0);
        *(undefined4 *)((int)param_1[2] + (iVar8 + param_2) * 4) = 0;
      }
      fVar6 = param_1[10];
      param_2 = param_2 + 1;
      iVar8 = (int)fVar6 + -1;
    } while (param_2 < iVar8);
  }
  fVar6 = (float)((int)param_1[10] + -1);
  iVar8 = (int)param_1[1] + (int)param_1[9] * (int)fVar6 * 4;
  fVar3 = *(float *)(iVar8 + (int)fVar6 * 4);
  if (*param_1 <= ABS(fVar3)) {
    FUN_00447750(iVar8,1.0 / fVar3,param_1[10],0);
    *(undefined4 *)(iVar8 + (int)fVar6 * 4) = 0x3f800000;
    iVar5 = (int)param_1[10] + -1;
    for (iVar8 = (int)param_1[10] + -2; -1 < iVar8; iVar8 = iVar8 + -1) {
      fVar3 = param_1[1];
      iVar7 = (int)param_1[9] * iVar8;
      fVar6 = *(float *)((int)fVar3 + (iVar7 + iVar5) * 4);
      if (fVar6 != 0.0) {
        iVar7 = (int)fVar3 + iVar7 * 4;
        FUN_004476c0(iVar7,(int)fVar3 + (int)param_1[9] * iVar5 * 4,-fVar6,param_1[10],0);
        *(undefined4 *)(iVar7 + iVar5 * 4) = 0;
      }
    }
    param_1[10] = (float)((int)param_1[10] + -1);
    return 1;
  }
  param_1[10] = fVar6;
  return 0;
}


