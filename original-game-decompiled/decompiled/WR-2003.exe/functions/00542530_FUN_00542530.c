
/* ==== FUN_00542530 @ 00542530 ==== 
 * signature: undefined FUN_00542530(void)
 * body: 00542530-0054278d
 */

void __thiscall FUN_00542530(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar4 = (int)param_2;
  iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
  local_c = *(float *)(iVar5 + 0x15c) * 0.018434782;
  fVar7 = *(float *)(iVar5 + 0x154);
  local_4 = *(float *)(iVar5 + 0x158);
  local_8 = *(float *)(iVar5 + 0x150) * 0.018434782;
  local_10 = fVar7;
  fVar6 = (float10)FUN_00542470(-*(float *)(iVar5 + 0x160),fVar7);
  fVar1 = (float)fVar6;
  fVar6 = (float10)FUN_005412f0(param_2);
  param_2 = (float)fVar6;
  local_10 = 0.0;
  iVar5 = FUN_00490300(param_2,0,0x3e800000,&local_10);
  if (iVar5 == 0) {
    iVar5 = FUN_00490300(param_2,*(undefined4 *)(param_1 + 0x11c),0x38d1b717,&local_10);
    *(float *)(param_1 + 0x11c) = param_2;
    if (iVar5 == 0) {
      param_2 = 0.0;
    }
  }
  if ((ABS(param_2) < ABS(fVar1)) || (fVar2 = local_8, param_2 * fVar1 < 0.0)) {
    fVar2 = local_c;
  }
  local_10 = ABS(*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x208));
  fVar3 = 20.0;
  if ((0.0 < local_10) && (fVar3 = (local_10 + local_4) / local_10, 20.0 < fVar3)) {
    fVar3 = 20.0;
  }
  fVar6 = (float10)FUN_00490360(fVar3 * fVar2,0,0x3f800000);
  local_4 = (float)fVar6;
  local_8 = *(float *)(iVar4 + 4);
  fVar6 = (float10)FUN_00558f10(fVar7);
  fVar6 = (float10)FUN_005424c0((float)(((float10)param_2 - (float10)fVar1) * ((float10)1.0 - fVar6)
                                       + (float10)fVar1),fVar7);
  fVar6 = (float10)FUN_00490360((float)fVar6,0xbf800000,0x3f800000);
  *(float *)(param_1 + 0xf4) = (float)fVar6;
  iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
  fVar1 = *(float *)(iVar5 + 0x208) / *(float *)(iVar5 + 0x20c);
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0x88) + 0x14);
  fVar7 = *(float *)(iVar5 + 0x140);
  fVar7 = (*(float *)(iVar5 + 0x144) - fVar7) * fVar1 + fVar7;
  if ((float)fVar6 <= fVar7) {
    if (-fVar7 <= (float)fVar6) {
      return;
    }
    *(float *)(param_1 + 0xf4) = -fVar7;
    return;
  }
  *(float *)(param_1 + 0xf4) = fVar7;
  return;
}


