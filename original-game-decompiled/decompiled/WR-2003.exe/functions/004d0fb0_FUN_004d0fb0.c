
/* ==== FUN_004d0fb0 @ 004d0fb0 ==== 
 * signature: undefined FUN_004d0fb0(void)
 * body: 004d0fb0-004d1076
 */

void __fastcall FUN_004d0fb0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_004797f0(s_Wheels_00645804);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_0047a910(s_FrontOffset_006457f8,0);
    *(float *)(param_1 + 300) = (float)fVar2;
    fVar2 = (float10)FUN_0047a910(s_BackOffset_006457ec,0);
    *(float *)(param_1 + 0x138) = (float)fVar2;
    fVar2 = (float10)FUN_0047a910(s_FrontUpDeviation_006457d8,0);
    *(float *)(param_1 + 0x130) = (float)fVar2;
    fVar2 = (float10)FUN_0047a910(s_FrontDownDeviation_006457c4,0);
    *(float *)(param_1 + 0x134) = (float)fVar2;
    fVar2 = (float10)FUN_0047a910(s_BackUpDeviation_006457b4,0);
    *(float *)(param_1 + 0x13c) = (float)fVar2;
    fVar2 = (float10)FUN_0047a910(s_BackDownDeviation_006457a0,0);
    *(float *)(param_1 + 0x140) = (float)fVar2;
    fVar2 = (float10)FUN_0047a910(s_Scale_0063e850,0x3f800000);
    *(float *)(param_1 + 0x144) = (float)fVar2;
    fVar2 = (float10)FUN_0047a910(s_WheelSizeFactor_00645790,0x3f800000);
    *(float *)(param_1 + 0x148) = (float)fVar2;
  }
  return;
}


