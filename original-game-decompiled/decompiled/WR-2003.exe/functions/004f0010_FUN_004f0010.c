
/* ==== FUN_004f0010 @ 004f0010 ==== 
 * signature: undefined FUN_004f0010(void)
 * body: 004f0010-004f02d6
 */

undefined4 __thiscall FUN_004f0010(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  
  pfVar5 = param_3;
  iVar4 = *(int *)(param_1 + 0xc4);
  fVar1 = 0.0;
  if (iVar4 == 0) {
    fVar1 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x98);
  }
  else if (iVar4 == 1) {
    fVar1 = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x9c);
  }
  else if (iVar4 == 2) {
    fVar1 = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xa0);
  }
  if (0.0001 <= ABS(*(float *)(param_1 + 200))) {
    *(float *)(param_1 + 0xcc) = fVar1 / *(float *)(param_1 + 200);
  }
  else {
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  if (iVar4 == 0) {
    iVar4 = 0;
    if (0 < param_2) {
      pfVar6 = param_4 + 2;
      iVar7 = (int)param_3 - (int)param_4;
      param_3 = (float *)param_2;
      do {
        if (*(float *)(param_1 + 0xcc) == 0.0) {
          *pfVar5 = pfVar6[-2];
          pfVar5[1] = pfVar6[-1];
          pfVar5[2] = *pfVar6;
        }
        else {
          fVar1 = pfVar6[-1];
          fVar2 = *pfVar6;
          fVar3 = *(float *)(param_1 + 0xcc);
          *pfVar5 = pfVar6[-2];
          fVar8 = (float10)3.1415927 - (float10)fVar2 / (float10)fVar3;
          fVar9 = (float10)fcos(fVar8);
          fVar8 = (float10)fsin(fVar8);
          pfVar5[1] = (float)(((float10)(float)fVar9 + (float10)1.0) *
                              (float10)*(float *)(param_1 + 0xcc) -
                             (float10)(float)fVar9 * (float10)fVar1);
          *(float *)((int)pfVar6 + iVar7) =
               (float)(fVar8 * (float10)*(float *)(param_1 + 0xcc) - fVar8 * (float10)fVar1);
        }
        pfVar6 = pfVar6 + 3;
        pfVar5 = pfVar5 + 3;
        param_3 = (float *)((int)param_3 + -1);
        iVar4 = 0;
      } while (param_3 != (float *)0x0);
    }
  }
  else if (iVar4 == 1) {
    iVar4 = 0;
    if (0 < param_2) {
      pfVar6 = param_4 + 1;
      iVar4 = (int)param_3 - (int)param_4;
      param_3 = (float *)param_2;
      do {
        if (*(float *)(param_1 + 0xcc) == 0.0) {
          *pfVar5 = pfVar6[-1];
          pfVar5[1] = *pfVar6;
          pfVar5[2] = pfVar6[1];
        }
        else {
          fVar1 = pfVar6[-1];
          fVar8 = (float10)3.1415927 - (float10)pfVar6[1] / (float10)*(float *)(param_1 + 0xcc);
          fVar9 = (float10)fcos(fVar8);
          fVar8 = (float10)fsin(fVar8);
          *pfVar5 = (float)(((float10)(float)fVar9 + (float10)1.0) *
                            (float10)*(float *)(param_1 + 0xcc) -
                           (float10)(float)fVar9 * (float10)fVar1);
          *(float *)(iVar4 + (int)pfVar6) = *pfVar6;
          pfVar5[2] = (float)(fVar8 * (float10)*(float *)(param_1 + 0xcc) - fVar8 * (float10)fVar1);
        }
        pfVar6 = pfVar6 + 3;
        pfVar5 = pfVar5 + 3;
        param_3 = (float *)((int)param_3 + -1);
      } while (param_3 != (float *)0x0);
      *(undefined1 *)(param_1 + 0xd0) = 0;
      return 1;
    }
  }
  else {
    iVar4 = iVar4 + -2;
    if ((iVar4 == 0) && (0 < param_2)) {
      pfVar5 = param_3 + 1;
      iVar4 = (int)param_4 - (int)param_3;
      param_3 = (float *)param_2;
      do {
        if (*(float *)(param_1 + 0xcc) == 0.0) {
          pfVar5[-1] = *param_4;
          *pfVar5 = param_4[1];
          pfVar5[1] = param_4[2];
        }
        else {
          fVar1 = *param_4;
          fVar8 = (float10)3.1415927 -
                  (float10)*(float *)(iVar4 + (int)pfVar5) / (float10)*(float *)(param_1 + 0xcc);
          fVar9 = (float10)fcos(fVar8);
          fVar8 = (float10)fsin(fVar8);
          pfVar5[-1] = (float)(((float10)(float)fVar9 + (float10)1.0) *
                               (float10)*(float *)(param_1 + 0xcc) -
                              (float10)(float)fVar9 * (float10)fVar1);
          *pfVar5 = (float)(fVar8 * (float10)*(float *)(param_1 + 0xcc) - fVar8 * (float10)fVar1);
          pfVar5[1] = param_4[2];
        }
        param_4 = param_4 + 3;
        pfVar5 = pfVar5 + 3;
        param_3 = (float *)((int)param_3 + -1);
      } while (param_3 != (float *)0x0);
      *(undefined1 *)(param_1 + 0xd0) = 0;
      return 1;
    }
  }
  *(undefined1 *)(param_1 + 0xd0) = 0;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


