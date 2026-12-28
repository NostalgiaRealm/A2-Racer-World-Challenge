
/* ==== FUN_004997b0 @ 004997b0 ==== 
 * signature: undefined FUN_004997b0(void)
 * body: 004997b0-00499bba
 */

void __thiscall FUN_004997b0(int param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float extraout_ECX;
  float extraout_ECX_00;
  float extraout_ECX_01;
  float extraout_ECX_02;
  float extraout_ECX_03;
  float extraout_ECX_04;
  float fVar4;
  float10 fVar5;
  
  iVar1 = *(int *)(param_1 + 0xac);
  iVar2 = *(int *)(param_1 + 0xb0);
  *(float *)(param_1 + 0x9c) =
       param_2 / (float)((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) / 2);
  if (-1.0 <= *(float *)(param_1 + 0x9c)) {
    if (1.0 < *(float *)(param_1 + 0x9c)) {
      *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x9c) = 0xbf800000;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x9c);
  FUN_00496570(&param_2,2);
  FUN_004976c0(uVar3);
  fVar5 = (float10)FUN_00497750();
  if (fVar5 <= (float10)0.001) {
LAB_0049987e:
    fVar5 = (float10)FUN_00497770();
    fVar4 = extraout_ECX;
    if ((float10)0.001 < fVar5) {
      fVar5 = (float10)FUN_00497750();
      fVar4 = extraout_ECX_00;
      if (fVar5 <= (float10)0.001) goto LAB_004998a2;
    }
  }
  else {
    fVar5 = (float10)FUN_00497770();
    if ((float10)0.001 < fVar5) goto LAB_0049987e;
LAB_004998a2:
    FUN_004ddcc0(&param_2);
    fVar4 = param_2;
  }
  if (fVar4 != 0.0) {
    FUN_00401e10();
  }
  *(float *)(param_1 + 0xa0) = -(param_3 / (float)((iVar2 - iVar1) / 2));
  if (-1.0 <= *(float *)(param_1 + 0xa0)) {
    if (1.0 < *(float *)(param_1 + 0xa0)) {
      *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xa0) = 0xbf800000;
  }
  param_3 = *(float *)(param_1 + 0xa0);
  FUN_00496570(&param_2,3);
  FUN_004976c0(param_3);
  fVar5 = (float10)FUN_00497750();
  if (fVar5 <= (float10)0.001) {
LAB_00499958:
    fVar5 = (float10)FUN_00497770();
    fVar4 = extraout_ECX_01;
    if ((float10)0.001 < fVar5) {
      fVar5 = (float10)FUN_00497750();
      fVar4 = extraout_ECX_02;
      if (fVar5 <= (float10)0.001) goto LAB_0049997c;
    }
  }
  else {
    fVar5 = (float10)FUN_00497770();
    if ((float10)0.001 < fVar5) goto LAB_00499958;
LAB_0049997c:
    FUN_004ddcc0(&param_2);
    fVar4 = param_2;
  }
  if (fVar4 != 0.0) {
    FUN_00401e10();
  }
  if (0.0 <= *(float *)(param_1 + 0x9c)) {
    FUN_00496570(&param_2,10);
    FUN_004976c0(0);
    fVar5 = (float10)FUN_00497750();
    if (fVar5 <= (float10)0.001) {
LAB_00499a93:
      fVar5 = (float10)FUN_00497770();
      if ((float10)0.001 < fVar5) {
        fVar5 = (float10)FUN_00497750();
        if (fVar5 <= (float10)0.001) goto LAB_00499ab7;
      }
    }
    else {
      fVar5 = (float10)FUN_00497770();
      if ((float10)0.001 < fVar5) goto LAB_00499a93;
LAB_00499ab7:
      FUN_004ddcc0(&param_2);
    }
    FUN_0041b5d0();
    param_3 = *(float *)(param_1 + 0x9c);
    FUN_00496570(&param_2,0xb);
    fVar4 = param_3;
  }
  else {
    param_3 = ABS(*(float *)(param_1 + 0x9c));
    FUN_00496570(&param_2,10);
    FUN_004976c0(param_3);
    fVar5 = (float10)FUN_00497750();
    if (fVar5 <= (float10)0.001) {
LAB_004999ff:
      fVar5 = (float10)FUN_00497770();
      fVar4 = extraout_ECX_03;
      if ((float10)0.001 < fVar5) {
        fVar5 = (float10)FUN_00497750();
        fVar4 = extraout_ECX_04;
        if (fVar5 <= (float10)0.001) goto LAB_00499a23;
      }
    }
    else {
      fVar5 = (float10)FUN_00497770();
      if ((float10)0.001 < fVar5) goto LAB_004999ff;
LAB_00499a23:
      FUN_004ddcc0(&param_2);
      fVar4 = param_2;
    }
    if (fVar4 != 0.0) {
      FUN_00401e10();
    }
    FUN_00496570(&param_2,0xb);
    fVar4 = 0.0;
  }
  FUN_004976c0(fVar4);
  fVar5 = (float10)FUN_00497750();
  if (fVar5 <= (float10)0.001) {
LAB_00499b1d:
    fVar5 = (float10)FUN_00497770();
    if (fVar5 <= (float10)0.001) goto LAB_00499b4e;
    fVar5 = (float10)FUN_00497750();
    if ((float10)0.001 < fVar5) goto LAB_00499b4e;
  }
  else {
    fVar5 = (float10)FUN_00497770();
    if ((float10)0.001 < fVar5) goto LAB_00499b1d;
  }
  FUN_004ddcc0(&param_2);
LAB_00499b4e:
  FUN_0041b5d0();
  if (*(float *)(param_1 + 0xa0) < 0.0) {
    FUN_004962c0(0xc,ABS(*(float *)(param_1 + 0xa0)));
    FUN_004962c0(0xd,0);
    return;
  }
  FUN_004962c0(0xc,0);
  FUN_004962c0(0xd,*(undefined4 *)(param_1 + 0xa0));
  return;
}


