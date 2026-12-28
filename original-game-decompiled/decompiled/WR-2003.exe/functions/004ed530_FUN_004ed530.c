
/* ==== FUN_004ed530 @ 004ed530 ==== 
 * signature: undefined FUN_004ed530(void)
 * body: 004ed530-004ed794
 */

void __thiscall FUN_004ed530(float *param_1,int param_2)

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
  
  uVar2 = FUN_0047a860(s_AdjustJointLength_0064754c,*(undefined1 *)(param_1 + 5));
  *(undefined1 *)(param_1 + 5) = uVar2;
  fVar6 = (float10)FUN_0047a910(s_Amplitude1_00647540,*param_1);
  *param_1 = (float)fVar6;
  fVar6 = (float10)FUN_0047a910(s_Amplitude2_00647534,param_1[1]);
  param_1[1] = (float)fVar6;
  FUN_0047aa70(&param_2,s_AmplitudeVectorSpace_00647518,&DAT_00647530);
  iVar3 = __strcmpi((char *)(param_2 + 6),&DAT_00647530);
  if (iVar3 == 0) {
    param_1[7] = 0.0;
  }
  else {
    iVar3 = __strcmpi((char *)(param_2 + 6),&DAT_00647514);
    if (iVar3 == 0) {
      param_1[7] = 2.8026e-45;
    }
    else {
      iVar3 = __strcmpi((char *)(param_2 + 6),&DAT_00647510);
      if (iVar3 == 0) {
        param_1[7] = 1.4013e-45;
      }
      else {
        __strcmpi((char *)(param_2 + 6),&DAT_0064750c);
        param_1[7] = 4.2039e-45;
      }
    }
  }
  FUN_004780a0();
  pfVar1 = param_1 + 8;
  uVar4 = FUN_0048baa0(local_c,pfVar1);
  FUN_0047ab00(&param_2,s_AmplitudeVector_006474fc,uVar4);
  FUN_004780a0();
  FUN_0047c060(&param_2);
  iVar3 = FUN_0047c2a0(local_8 + 6,local_4);
  if (iVar3 == 3) {
    fVar6 = (float10)FUN_0047c080(local_8 + 6,local_4,0);
    *pfVar1 = (float)fVar6;
    fVar6 = (float10)FUN_0047c080(local_8 + 6,local_4,1);
    param_1[9] = (float)fVar6;
    fVar6 = (float10)FUN_0047c080(local_8 + 6,local_4,2);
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
  FUN_004780a0();
  FUN_004780a0();
  fVar6 = (float10)FUN_0047a910(s_Frequency_00646e74,param_1[3]);
  param_1[3] = (float)fVar6;
  fVar5 = (float)FUN_0047a9c0(s_NrPoints_006474f0,param_1[4]);
  param_1[4] = fVar5;
  fVar5 = (float)FUN_0047a9c0(s_NrSkins_006474e8,param_1[6]);
  param_1[6] = fVar5;
  uVar2 = FUN_0047a860(s_SingleStrip_006474dc,*(undefined1 *)((int)param_1 + 0x15));
  *(undefined1 *)((int)param_1 + 0x15) = uVar2;
  uVar2 = FUN_0047a860(s_SmoothMovement_006474cc,*(undefined1 *)((int)param_1 + 0x16));
  *(undefined1 *)((int)param_1 + 0x16) = uVar2;
  fVar6 = (float10)FUN_0047a910(s_Width_006456fc,param_1[2]);
  param_1[2] = (float)fVar6;
  return;
}


