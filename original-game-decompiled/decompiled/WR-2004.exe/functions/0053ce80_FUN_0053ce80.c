
/* ==== FUN_0053ce80 @ 0053ce80 ==== 
 * signature: undefined FUN_0053ce80(void)
 * body: 0053ce80-0053ce93;0053cea0-0053d0f8;0053d100-0053d1b0
 */

void __thiscall FUN_0053ce80(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float local_10;
  
  if (*(char *)(param_1 + 0x153) != '\0') {
    local_10 = 7.697337e-39;
    fVar6 = (float10)FUN_0053bd20();
    fVar4 = *(float *)(param_1 + 0x154);
    local_10 = param_2;
    fVar7 = (float10)FUN_0053bc70();
    fVar6 = fVar7 * (float10)fVar4 * (float10)(float)fVar6;
    if (fVar6 < (float10)-1.0) {
      *(undefined4 *)(param_1 + 0xf4) = 0xbf800000;
      return;
    }
    if (fVar6 <= (float10)1.0) {
      if (fVar6 < (float10)0.0) {
        *(float *)(param_1 + 0xf4) = (float)((float10)-1.0 * fVar6 * fVar6);
        return;
      }
    }
    else {
      fVar6 = (float10)1.0;
    }
    *(float *)(param_1 + 0xf4) = (float)((float10)1.0 * fVar6 * fVar6);
    return;
  }
  iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
  fVar4 = *(float *)(iVar5 + 0x15c);
  fVar8 = *(float *)(iVar5 + 0x154);
  fVar3 = *(float *)(iVar5 + 0x158);
  fVar1 = *(float *)(iVar5 + 0x150);
  local_10 = fVar8;
  fVar6 = (float10)FUN_0053cdf0(-*(float *)(iVar5 + 0x160),fVar8);
  fVar2 = (float)fVar6;
  fVar6 = (float10)FUN_0053bc70(param_2);
  param_2 = (float)fVar6;
  local_10 = 0.0;
  iVar5 = FUN_0048e060(param_2,0,0x3e800000,&local_10);
  if (iVar5 == 0) {
    iVar5 = FUN_0048e060(param_2,*(undefined4 *)(param_1 + 0x11c),0x38d1b717,&local_10);
    *(float *)(param_1 + 0x11c) = param_2;
    if (iVar5 == 0) {
      param_2 = 0.0;
    }
  }
  if ((ABS(param_2) < ABS(fVar2)) || (param_2 * fVar2 < 0.0)) {
    fVar1 = fVar4;
  }
  local_10 = ABS(*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x208));
  fVar4 = 20.0;
  if ((0.0 < local_10) && (fVar4 = (local_10 + fVar3) / local_10, 20.0 < fVar4)) {
    fVar4 = 20.0;
  }
  FUN_004c0250(fVar4 * fVar1 * 0.018434782,0,0x3f800000);
  fVar6 = (float10)FUN_005533c0(fVar8,0xbf800000,0x3f800000);
  fVar6 = (float10)FUN_0053ce40((float)(((float10)param_2 - (float10)fVar2) * ((float10)1.0 - fVar6)
                                       + (float10)fVar2),fVar8);
  fVar6 = (float10)FUN_004c0250((float)fVar6);
  *(float *)(param_1 + 0xf4) = (float)fVar6;
  iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
  fVar4 = *(float *)(iVar5 + 0x208) / *(float *)(iVar5 + 0x20c);
  if (fVar4 < 0.0) {
    fVar4 = -fVar4;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x88) + 0x14);
  fVar2 = *(float *)(iVar5 + 0x140);
  fVar2 = fVar2 + (*(float *)(iVar5 + 0x144) - fVar2) * fVar4;
  if ((float)fVar6 <= fVar2) {
    if (-fVar2 <= (float)fVar6) {
      return;
    }
    *(float *)(param_1 + 0xf4) = -fVar2;
    return;
  }
  *(float *)(param_1 + 0xf4) = fVar2;
  return;
}


