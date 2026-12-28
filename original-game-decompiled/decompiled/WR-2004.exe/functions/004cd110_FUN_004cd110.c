
/* ==== FUN_004cd110 @ 004cd110 ==== 
 * signature: undefined FUN_004cd110(void)
 * body: 004cd110-004cd1d6
 */

void __fastcall FUN_004cd110(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_004774d0(s_Wheels_00637418);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_004785c0(s_FrontOffset_0063740c,0);
    *(float *)(param_1 + 300) = (float)fVar2;
    fVar2 = (float10)FUN_004785c0(s_BackOffset_00637400,0);
    *(float *)(param_1 + 0x138) = (float)fVar2;
    fVar2 = (float10)FUN_004785c0(s_FrontUpDeviation_006373ec,0);
    *(float *)(param_1 + 0x130) = (float)fVar2;
    fVar2 = (float10)FUN_004785c0(s_FrontDownDeviation_006373d8,0);
    *(float *)(param_1 + 0x134) = (float)fVar2;
    fVar2 = (float10)FUN_004785c0(s_BackUpDeviation_006373c8,0);
    *(float *)(param_1 + 0x13c) = (float)fVar2;
    fVar2 = (float10)FUN_004785c0(s_BackDownDeviation_006373b4,0);
    *(float *)(param_1 + 0x140) = (float)fVar2;
    fVar2 = (float10)FUN_004785c0(s_Scale_0063068c,0x3f800000);
    *(float *)(param_1 + 0x144) = (float)fVar2;
    fVar2 = (float10)FUN_004785c0(s_WheelSizeFactor_006373a4,0x3f800000);
    *(float *)(param_1 + 0x148) = (float)fVar2;
  }
  return;
}


