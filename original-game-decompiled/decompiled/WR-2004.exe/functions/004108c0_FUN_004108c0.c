
/* ==== FUN_004108c0 @ 004108c0 ==== 
 * signature: undefined FUN_004108c0(void)
 * body: 004108c0-00410a5c
 */

float10 FUN_004108c0(float param_1,float param_2,float param_3,undefined4 param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  
  pfVar5 = param_5;
  iVar2 = (int)param_1;
  fVar9 = (float10)0.0;
  if (0.01 < param_3) {
    param_1 = 1.4013e-44;
    piVar6 = (int *)(*(int *)(iVar2 + 0x240) + 0x40);
    if (9 < *(int *)(*(int *)(iVar2 + 0x240) + 0x40)) {
      piVar6 = (int *)&param_1;
    }
    iVar2 = *piVar6;
    iVar8 = 0;
    param_1 = 0.0;
    if (0 < iVar2) {
      param_2 = 1.0 / param_2;
      do {
        iVar7 = FUN_004d23f0(iVar8);
        fVar3 = (*pfVar5 - *(float *)(iVar7 + 0x20)) * param_2;
        if (0.0 <= fVar3) {
          if (1.0 < fVar3) {
            fVar3 = 1.0;
          }
        }
        else {
          fVar3 = 0.0;
        }
        if ((*(char *)(iVar7 + 0x24) == '\0') ||
           (*(float *)(iVar7 + 0x18) <= *(float *)(iVar7 + 0x1c))) {
          fVar1 = *(float *)(iVar7 + 0x1c);
        }
        else {
          fVar1 = *(float *)(iVar7 + 0x18);
        }
        fVar4 = 1.0 - *(float *)(iVar7 + 0x28) * 0.8;
        if (0.0 <= fVar4) {
          if (1.0 < fVar4) {
            fVar4 = 1.0;
          }
        }
        else {
          fVar4 = 0.0;
        }
        fVar1 = fVar4 * fVar1 * fVar4 * fVar1;
        if (0.0 <= fVar1) {
          if (1.0 < fVar1) {
            fVar1 = 1.0;
          }
        }
        else {
          fVar1 = 0.0;
        }
        iVar8 = iVar8 + 1;
        param_1 = fVar1 * (1.0 - fVar3) + param_1;
      } while (iVar8 < iVar2);
    }
    fVar9 = (float10)param_1 * (float10)4.0 * (float10)param_3;
    if (fVar9 < (float10)0.0) {
      return (float10)0.0;
    }
    if ((float10)1.0 < fVar9) {
      fVar9 = (float10)1.0;
    }
  }
  return fVar9;
}


