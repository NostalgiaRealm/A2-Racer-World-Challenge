
/* ==== FUN_004cd000 @ 004cd000 ==== 
 * signature: undefined FUN_004cd000(void)
 * body: 004cd000-004cd1f4
 */

void __fastcall FUN_004cd000(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  FUN_00479ef0(s_GlobalVehicleOptions_00645520);
  uVar1 = FUN_0047ae80(s_VehicleLights_00645510,param_1[1]);
  param_1[1] = uVar1;
  uVar1 = FUN_0047ae80(s_RecalcNormalsAfterDamage_006454f4,*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_0047ae80(s_ParticleSystems_006454e4,param_1[2]);
  param_1[2] = uVar1;
  uVar1 = FUN_0047ae80(s_Morphing_006454d8,param_1[3]);
  param_1[3] = uVar1;
  fVar3 = (float10)FUN_0047b000(s_GlobalMorphDelay_006454c4,*(undefined4 *)(param_1 + 0x14));
  *(float *)(param_1 + 0x14) = (float)fVar3;
  uVar1 = FUN_0047ae80(s_m_UseDamageModel_006454b0,param_1[9]);
  param_1[9] = uVar1;
  uVar1 = FUN_0047ae80(s_Shadows_006454a8,param_1[4]);
  param_1[4] = uVar1;
  uVar1 = FUN_0047ae80(s_UsePhysicsSkin_00645498,param_1[5]);
  param_1[5] = uVar1;
  uVar1 = FUN_0047ae80(s_DumpSG_00645490,param_1[6]);
  param_1[6] = uVar1;
  uVar1 = FUN_0047ae80(s_SkipCulling_00645484,param_1[7]);
  param_1[7] = uVar1;
  uVar1 = FUN_0047ae80(s_m_UseCheapNodeUpdate_0064546c,param_1[8]);
  param_1[8] = uVar1;
  uVar1 = FUN_0047ae80(s_UseTrackSpecificEnvMaps_00645454,param_1[10]);
  param_1[10] = uVar1;
  uVar2 = FUN_0047b190(s_ScratchParticleSystemCount_00645438,*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = FUN_0047ad10(&stack0x00000004,s_ScratchParticleSystemIniFileName_00645414,param_1 + 0x10);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  uVar1 = FUN_0047ae80(s_SurfaceDetection_00645400,param_1[0xb]);
  param_1[0xb] = uVar1;
  uVar1 = FUN_0047ae80(s_UseUnmovableMassForDamageCalcula_006453d8,param_1[0x1c]);
  param_1[0x1c] = uVar1;
  fVar3 = (float10)FUN_0047b000(s_UnmovableMassForDamageCalculatio_006453b4,
                                *(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_AIUnmovableDamageMultiplier_00645398,
                                *(undefined4 *)(param_1 + 0x24));
  *(float *)(param_1 + 0x24) = (float)fVar3;
  uVar1 = FUN_0047ae80(s_UseRaycastWithRespawnVehicle_00645378,param_1[0x28]);
  param_1[0x28] = uVar1;
  fVar3 = (float10)FUN_0047b000(s_RaycastRespawnMargin_00645360,*(undefined4 *)(param_1 + 0x2c));
  *(float *)(param_1 + 0x2c) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_RaycastRespawnLength_00645348,*(undefined4 *)(param_1 + 0x30));
  *(float *)(param_1 + 0x30) = (float)fVar3;
  fVar3 = (float10)FUN_0047b000(s_HumanRespawnDelayInSeconds_0064532c,
                                *(undefined4 *)(param_1 + 0x34));
  *(float *)(param_1 + 0x34) = (float)fVar3;
  FUN_00478e90();
  return;
}


