
/* ==== FUN_004f7b40 @ 004f7b40 ==== 
 * signature: undefined FUN_004f7b40(void)
 * body: 004f7b40-004f7cac
 */

void __fastcall FUN_004f7b40(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_004797f0(s_ParticleSystem_00645cac);
  if (iVar2 != 0) {
    uVar1 = FUN_0047a860(s_AutoDelete_00648248,*(undefined1 *)(param_1 + 0x68));
    *(undefined1 *)(param_1 + 0x68) = uVar1;
    uVar1 = FUN_0047a860(s_RenderParticles_00648238,*(undefined1 *)(param_1 + 0x69));
    *(undefined1 *)(param_1 + 0x69) = uVar1;
    uVar1 = FUN_0047a860(s_RenderTrail_0064822c,*(undefined1 *)(param_1 + 0x6a));
    *(undefined1 *)(param_1 + 0x6a) = uVar1;
  }
  iVar2 = FUN_004797f0(s_ParticleSkin_0064821c);
  if (iVar2 != 0) {
    FUN_004f36c0(iVar2);
  }
  iVar2 = FUN_004797f0(s_ParticleLaunchSpeed_00648208);
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_0047a910(s_PadSpeedMultiplier_006481f4,*(undefined4 *)(param_1 + 0x18));
    *(float *)(param_1 + 0x18) = (float)fVar3;
    fVar3 = (float10)FUN_0047a910(s_MinSpeed_006481e8,*(undefined4 *)(param_1 + 0x50));
    *(float *)(param_1 + 0x50) = (float)fVar3;
    fVar3 = (float10)FUN_0047a910(s_MaxSpeed_00643428,*(undefined4 *)(param_1 + 0x54));
    *(float *)(param_1 + 0x54) = (float)fVar3;
    fVar3 = (float10)FUN_0047a910(s_Gravity_00640a78,*(undefined4 *)(param_1 + 0x58));
    *(float *)(param_1 + 0x58) = (float)fVar3;
  }
  iVar2 = FUN_004797f0(s_ParticleSize_006481d8);
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_0047a910(s_StartSize_006467d8,*(undefined4 *)(param_1 + 0x38));
    *(float *)(param_1 + 0x38) = (float)fVar3;
    fVar3 = (float10)FUN_0047a910(s_EndSize_006467d0,*(undefined4 *)(param_1 + 0x3c));
    *(float *)(param_1 + 0x3c) = (float)fVar3;
    fVar3 = (float10)FUN_0047a910(s_SizeVariationFactorMin_006481c0,*(undefined4 *)(param_1 + 0x40))
    ;
    *(float *)(param_1 + 0x40) = (float)fVar3;
    fVar3 = (float10)FUN_0047a910(s_SizeVariationFactorMax_006481a8,*(undefined4 *)(param_1 + 0x44))
    ;
    *(float *)(param_1 + 0x44) = (float)fVar3;
  }
  iVar2 = FUN_004797f0(s_ParticleLifeTime_00648194);
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_0047a910(s_MinLifeTime_00648188,*(undefined4 *)(param_1 + 0x48));
    *(float *)(param_1 + 0x48) = (float)fVar3;
    fVar3 = (float10)FUN_0047a910(s_MaxLifeTime_0064817c,*(undefined4 *)(param_1 + 0x4c));
    *(float *)(param_1 + 0x4c) = (float)fVar3;
  }
  return;
}


