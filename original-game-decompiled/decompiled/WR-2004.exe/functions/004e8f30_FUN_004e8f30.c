
/* ==== FUN_004e8f30 @ 004e8f30 ==== 
 * signature: undefined FUN_004e8f30(void)
 * body: 004e8f30-004e9192
 */

void __thiscall FUN_004e8f30(float *param_1,int param_2)

{
  float *pfVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float10 fVar6;
  undefined1 local_c [4];
  int local_8;
  undefined4 local_4;
  
  uVar2 = FUN_00478510(s_AdjustJointLength_006390fc,*(undefined1 *)(param_1 + 5));
  *(undefined1 *)(param_1 + 5) = uVar2;
  fVar6 = (float10)FUN_004785c0(s_Amplitude1_006390f0,*param_1);
  *param_1 = (float)fVar6;
  fVar6 = (float10)FUN_004785c0(s_Amplitude2_006390e4,param_1[1]);
  param_1[1] = (float)fVar6;
  FUN_00478720(&param_2,s_AmplitudeVectorSpace_006390c8,&DAT_006390e0);
  iVar3 = __strcmpi((char *)(param_2 + 6),&DAT_006390e0);
  if (iVar3 == 0) {
    param_1[7] = 0.0;
  }
  else {
    iVar3 = __strcmpi((char *)(param_2 + 6),&DAT_006390c4);
    if (iVar3 == 0) {
      param_1[7] = 2.8026e-45;
    }
    else {
      iVar3 = __strcmpi((char *)(param_2 + 6),&DAT_006390c0);
      if (iVar3 == 0) {
        param_1[7] = 1.4013e-45;
      }
      else {
        __strcmpi((char *)(param_2 + 6),&DAT_006390bc);
        param_1[7] = 4.2039e-45;
      }
    }
  }
  FUN_00475e70();
  pfVar1 = param_1 + 8;
  uVar4 = FUN_00489810(local_c,pfVar1);
  FUN_004787b0(&param_2,s_AmplitudeVector_006390ac,uVar4);
  FUN_00475e70();
  FUN_00479ef0(&param_2);
  iVar3 = FUN_0047a140(local_8 + 6,local_4);
  if (iVar3 == 3) {
    fVar6 = (float10)FUN_00479f10(local_8 + 6,local_4,0);
    *pfVar1 = (float)fVar6;
    fVar6 = (float10)FUN_00479f10(local_8 + 6,local_4,1);
    param_1[9] = (float)fVar6;
    fVar6 = (float10)FUN_00479f10(local_8 + 6,local_4,2);
    param_1[10] = (float)fVar6;
  }
  fVar5 = SQRT(param_1[10] * param_1[10] + param_1[9] * param_1[9] + *pfVar1 * *pfVar1);
  if (fVar5 <= 1e-06) {
    *pfVar1 = 0.0;
    param_1[9] = 0.0;
    param_1[10] = 0.0;
  }
  else {
    fVar5 = 1.0 / fVar5;
    *pfVar1 = fVar5 * *pfVar1;
    param_1[9] = fVar5 * param_1[9];
    param_1[10] = fVar5 * param_1[10];
  }
  FUN_00475e70();
  FUN_00475e70();
  fVar6 = (float10)FUN_004785c0(s_Frequency_00638a1c,param_1[3]);
  param_1[3] = (float)fVar6;
  fVar5 = (float)FUN_00478670(s_NrPoints_006390a0,param_1[4]);
  param_1[4] = fVar5;
  fVar5 = (float)FUN_00478670(s_NrSkins_00639098,param_1[6]);
  param_1[6] = fVar5;
  uVar2 = FUN_00478510(s_SingleStrip_0063908c,*(undefined1 *)((int)param_1 + 0x15));
  *(undefined1 *)((int)param_1 + 0x15) = uVar2;
  uVar2 = FUN_00478510(s_SmoothMovement_0063907c,*(undefined1 *)((int)param_1 + 0x16));
  *(undefined1 *)((int)param_1 + 0x16) = uVar2;
  fVar6 = (float10)FUN_004785c0(s_Width_00637310,param_1[2]);
  param_1[2] = (float)fVar6;
  return;
}


