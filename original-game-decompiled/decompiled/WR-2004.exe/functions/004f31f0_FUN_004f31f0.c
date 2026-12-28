
/* ==== FUN_004f31f0 @ 004f31f0 ==== 
 * signature: undefined FUN_004f31f0(void)
 * body: 004f31f0-004f335c
 */

void __fastcall FUN_004f31f0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_004774d0(s_ParticleSystem_006378a0);
  if (iVar2 != 0) {
    uVar1 = FUN_00478510(s_AutoDelete_00639dd8,*(undefined1 *)(param_1 + 0x68));
    *(undefined1 *)(param_1 + 0x68) = uVar1;
    uVar1 = FUN_00478510(s_RenderParticles_00639dc8,*(undefined1 *)(param_1 + 0x69));
    *(undefined1 *)(param_1 + 0x69) = uVar1;
    uVar1 = FUN_00478510(s_RenderTrail_00639dbc,*(undefined1 *)(param_1 + 0x6a));
    *(undefined1 *)(param_1 + 0x6a) = uVar1;
  }
  iVar2 = FUN_004774d0(s_ParticleSkin_00639dac);
  if (iVar2 != 0) {
    FUN_004eef90(iVar2);
  }
  iVar2 = FUN_004774d0(s_ParticleLaunchSpeed_00639d98);
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_004785c0(s_PadSpeedMultiplier_00639d84,*(undefined4 *)(param_1 + 0x18));
    *(float *)(param_1 + 0x18) = (float)fVar3;
    fVar3 = (float10)FUN_004785c0(s_MinSpeed_00639d78,*(undefined4 *)(param_1 + 0x50));
    *(float *)(param_1 + 0x50) = (float)fVar3;
    fVar3 = (float10)FUN_004785c0(s_MaxSpeed_006350d4,*(undefined4 *)(param_1 + 0x54));
    *(float *)(param_1 + 0x54) = (float)fVar3;
    fVar3 = (float10)FUN_004785c0(s_Gravity_00632760,*(undefined4 *)(param_1 + 0x58));
    *(float *)(param_1 + 0x58) = (float)fVar3;
  }
  iVar2 = FUN_004774d0(s_ParticleSize_00639d68);
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_004785c0(s_StartSize_00638394,*(undefined4 *)(param_1 + 0x38));
    *(float *)(param_1 + 0x38) = (float)fVar3;
    fVar3 = (float10)FUN_004785c0(s_EndSize_0063838c,*(undefined4 *)(param_1 + 0x3c));
    *(float *)(param_1 + 0x3c) = (float)fVar3;
    fVar3 = (float10)FUN_004785c0(s_SizeVariationFactorMin_00639d50,*(undefined4 *)(param_1 + 0x40))
    ;
    *(float *)(param_1 + 0x40) = (float)fVar3;
    fVar3 = (float10)FUN_004785c0(s_SizeVariationFactorMax_00639d38,*(undefined4 *)(param_1 + 0x44))
    ;
    *(float *)(param_1 + 0x44) = (float)fVar3;
  }
  iVar2 = FUN_004774d0(s_ParticleLifeTime_00639d24);
  if (iVar2 != 0) {
    fVar3 = (float10)FUN_004785c0(s_MinLifeTime_00639d18,*(undefined4 *)(param_1 + 0x48));
    *(float *)(param_1 + 0x48) = (float)fVar3;
    fVar3 = (float10)FUN_004785c0(s_MaxLifeTime_00639d0c,*(undefined4 *)(param_1 + 0x4c));
    *(float *)(param_1 + 0x4c) = (float)fVar3;
  }
  return;
}


