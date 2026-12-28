
/* ==== FUN_004eb470 @ 004eb470 ==== 
 * signature: undefined FUN_004eb470(void)
 * body: 004eb470-004eb72d
 */

void __thiscall FUN_004eb470(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  
  pfVar4 = param_2;
  iVar3 = param_1[0x29];
  if (iVar3 == 3) {
    return;
  }
  if (*(char *)((int)param_1 + 0xa3) == '\0') {
    return;
  }
  if (*param_2 == (float)param_1[0x33]) {
    return;
  }
  fVar1 = *param_2;
  param_2 = (float *)0x3f800000;
  param_1[0x33] = (int)fVar1;
  if ((short)param_1[0x27] != 0) {
    param_2 = *(float **)(*(int *)param_1[0x26] + 0xc);
  }
  fVar1 = pfVar4[1];
  if (iVar3 == 2) {
    if (*(char *)((int)param_1 + 0xa1) != '\0') {
      fVar1 = fVar1 * (float)param_1[0x2c];
      goto LAB_004eb510;
    }
  }
  else {
    if (iVar3 == 0) {
      if (*(char *)((int)param_1 + 0xa2) == '\0') goto LAB_004eb631;
      fVar1 = (1.0 - (float)param_1[0x2c]) * fVar1;
    }
LAB_004eb510:
    if (0.0 < fVar1) {
      iVar3 = param_1[0x34];
      if (iVar3 == 4) {
        uVar5 = 1;
        param_1[0x30] = (int)(fVar1 + (float)param_1[0x30]);
      }
      else {
        if (iVar3 == 0) {
          fVar2 = (float)param_1[0x30];
          param_1[0x30] = (int)(fVar1 + fVar2);
          if ((float)param_1[0x36] <= (fVar1 + fVar2) * (float)param_2) {
            param_1[0x34] = 3;
            uVar5 = 1;
            param_1[0x30] = (int)((float)param_1[0x36] / (float)param_2);
            goto LAB_004eb635;
          }
        }
        else if (iVar3 == 1) {
          fVar2 = (float)param_1[0x30];
          param_1[0x30] = (int)(fVar2 - fVar1);
          if ((fVar2 - fVar1) * (float)param_2 <= (float)param_1[0x35]) {
            param_1[0x34] = 3;
            uVar5 = 1;
            param_1[0x30] = (int)((float)param_1[0x35] / (float)param_2);
            goto LAB_004eb635;
          }
        }
        else if (iVar3 == 2) {
          fVar2 = (float)param_1[0x30];
          param_1[0x30] = (int)(fVar1 + fVar2);
          if ((float)param_1[0x36] <= (fVar1 + fVar2) * (float)param_2) {
            fVar1 = (float)param_1[0x30];
            do {
              fVar1 = fVar1 - ((float)param_1[0x36] - (float)param_1[0x35]) / (float)param_2;
            } while ((float)param_1[0x36] <= fVar1 * (float)param_2);
            param_1[0x30] = (int)fVar1;
          }
        }
        uVar5 = 1;
      }
      goto LAB_004eb635;
    }
  }
LAB_004eb631:
  uVar5 = 0;
LAB_004eb635:
  FUN_004eb230(param_1[0x30],*pfVar4,uVar5);
  if (param_1[0x29] == 1) {
    fVar1 = pfVar4[1];
    fVar2 = (float)param_1[0x32];
    param_1[0x32] = (int)(fVar1 + fVar2);
    if ((0.0 < (float)param_1[0x31]) && ((float)param_1[0x31] < fVar1 + fVar2)) {
      if (0.0 < (float)param_1[0x2e]) {
        param_1[0x29] = 2;
        param_1[0x2a] = param_1[0x2e];
        param_1[0x2b] = -0x40800000;
        param_1[0x2c] = 0x3f800000;
        *(undefined1 *)(param_1 + 0x2d) = 1;
        return;
      }
      param_1[0x29] = 3;
      param_1[0x2a] = -0x40800000;
      param_1[0x2b] = -0x40800000;
      param_1[0x2c] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x2d) = 1;
      if ((char)param_1[0x22] != '\0') {
        *(undefined1 *)(param_1 + 0x22) = 0;
        (**(code **)(*param_1 + 0x44))();
        return;
      }
    }
  }
  return;
}


