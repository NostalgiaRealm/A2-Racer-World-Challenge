
/* ==== FUN_0049bca0 @ 0049bca0 ==== 
 * signature: undefined FUN_0049bca0(void)
 * body: 0049bca0-0049c15a
 */

void __thiscall FUN_0049bca0(int param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(param_1 + 0xac);
  iVar2 = *(int *)(param_1 + 0xb0);
  *(float *)(param_1 + 0x9c) =
       param_2 / (float)((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) / 2);
  if (*(float *)(param_1 + 0x9c) < -1.0) {
    *(undefined4 *)(param_1 + 0x9c) = 0xbf800000;
  }
  if (1.0 < *(float *)(param_1 + 0x9c)) {
    *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x9c);
  FUN_00498900(&param_2,2);
  FUN_00499b00(uVar3);
  fVar4 = (float10)FUN_00499ba0();
  if ((((float10)0.001 < fVar4) && (fVar4 = (float10)FUN_00499bc0(), fVar4 <= (float10)0.001)) ||
     ((fVar4 = (float10)FUN_00499bc0(), (float10)0.001 < fVar4 &&
      (fVar4 = (float10)FUN_00499ba0(), fVar4 <= (float10)0.001)))) {
    FUN_004e2060(&param_2);
  }
  if (param_2 != 0.0) {
    FUN_00401e50();
  }
  *(float *)(param_1 + 0xa0) = -(param_3 / (float)((iVar2 - iVar1) / 2));
  if (*(float *)(param_1 + 0xa0) < -1.0) {
    *(undefined4 *)(param_1 + 0xa0) = 0xbf800000;
  }
  if (1.0 < *(float *)(param_1 + 0xa0)) {
    *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  }
  param_3 = *(float *)(param_1 + 0xa0);
  FUN_00498900(&param_2,3);
  FUN_00499b00(param_3);
  fVar4 = (float10)FUN_00499ba0();
  if ((((float10)0.001 < fVar4) && (fVar4 = (float10)FUN_00499bc0(), fVar4 <= (float10)0.001)) ||
     ((fVar4 = (float10)FUN_00499bc0(), (float10)0.001 < fVar4 &&
      (fVar4 = (float10)FUN_00499ba0(), fVar4 <= (float10)0.001)))) {
    FUN_004e2060(&param_2);
  }
  if (param_2 != 0.0) {
    FUN_00401e50();
  }
  if (0.0 <= *(float *)(param_1 + 0x9c)) {
    FUN_00498900(&param_2,10);
    FUN_00499b00(0);
    fVar4 = (float10)FUN_00499ba0();
    if ((((float10)0.001 < fVar4) && (fVar4 = (float10)FUN_00499bc0(), fVar4 <= (float10)0.001)) ||
       ((fVar4 = (float10)FUN_00499bc0(), (float10)0.001 < fVar4 &&
        (fVar4 = (float10)FUN_00499ba0(), fVar4 <= (float10)0.001)))) {
      FUN_004e2060(&param_2);
    }
    FUN_0041bad0();
    param_3 = *(float *)(param_1 + 0x9c);
    FUN_00498900(&param_2,0xb);
    FUN_00499b00(param_3);
    fVar4 = (float10)FUN_00499ba0();
    if ((((float10)0.001 < fVar4) && (fVar4 = (float10)FUN_00499bc0(), fVar4 <= (float10)0.001)) ||
       ((fVar4 = (float10)FUN_00499bc0(), (float10)0.001 < fVar4 &&
        (fVar4 = (float10)FUN_00499ba0(), fVar4 <= (float10)0.001)))) {
      FUN_004e2060(&param_2);
    }
  }
  else {
    param_3 = ABS(*(float *)(param_1 + 0x9c));
    FUN_00498900(&param_2,10);
    FUN_00499b00(param_3);
    fVar4 = (float10)FUN_00499ba0();
    if ((((float10)0.001 < fVar4) && (fVar4 = (float10)FUN_00499bc0(), fVar4 <= (float10)0.001)) ||
       ((fVar4 = (float10)FUN_00499bc0(), (float10)0.001 < fVar4 &&
        (fVar4 = (float10)FUN_00499ba0(), fVar4 <= (float10)0.001)))) {
      FUN_004e2060(&param_2);
    }
    if (param_2 != 0.0) {
      FUN_00401e50();
    }
    FUN_00498900(&param_2,0xb);
    FUN_00499b00(0);
    fVar4 = (float10)FUN_00499ba0();
    if ((((float10)0.001 < fVar4) && (fVar4 = (float10)FUN_00499bc0(), fVar4 <= (float10)0.001)) ||
       ((fVar4 = (float10)FUN_00499bc0(), (float10)0.001 < fVar4 &&
        (fVar4 = (float10)FUN_00499ba0(), fVar4 <= (float10)0.001)))) {
      FUN_004e2060(&param_2);
    }
  }
  FUN_0041bad0();
  if (0.0 <= *(float *)(param_1 + 0xa0)) {
    FUN_00498640(0xc,0);
    FUN_00498640(0xd,*(undefined4 *)(param_1 + 0xa0));
    return;
  }
  FUN_00498640(0xc,ABS(*(float *)(param_1 + 0xa0)));
  FUN_00498640(0xd,0);
  return;
}


