
/* ==== FUN_004c9260 @ 004c9260 ==== 
 * signature: undefined FUN_004c9260(void)
 * body: 004c9260-004c9454
 */

void __fastcall FUN_004c9260(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  FUN_00477bd0(s_GlobalVehicleOptions_00637138);
  uVar1 = FUN_00478b20(s_VehicleLights_00637128,param_1[1]);
  param_1[1] = uVar1;
  uVar1 = FUN_00478b20(s_RecalcNormalsAfterDamage_0063710c,*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_00478b20(s_ParticleSystems_006370fc,param_1[2]);
  param_1[2] = uVar1;
  uVar1 = FUN_00478b20(s_Morphing_006370f0,param_1[3]);
  param_1[3] = uVar1;
  fVar3 = (float10)FUN_00478ca0(s_GlobalMorphDelay_006370dc,*(undefined4 *)(param_1 + 0x14));
  *(float *)(param_1 + 0x14) = (float)fVar3;
  uVar1 = FUN_00478b20(s_m_UseDamageModel_006370c8,param_1[9]);
  param_1[9] = uVar1;
  uVar1 = FUN_00478b20(s_Shadows_006370c0,param_1[4]);
  param_1[4] = uVar1;
  uVar1 = FUN_00478b20(s_UsePhysicsSkin_006370b0,param_1[5]);
  param_1[5] = uVar1;
  uVar1 = FUN_00478b20(s_DumpSG_006370a8,param_1[6]);
  param_1[6] = uVar1;
  uVar1 = FUN_00478b20(s_SkipCulling_0063709c,param_1[7]);
  param_1[7] = uVar1;
  uVar1 = FUN_00478b20(s_m_UseCheapNodeUpdate_00637084,param_1[8]);
  param_1[8] = uVar1;
  uVar1 = FUN_00478b20(s_UseTrackSpecificEnvMaps_0063706c,param_1[10]);
  param_1[10] = uVar1;
  uVar2 = FUN_00478e30(s_ScratchParticleSystemCount_00637050,*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = FUN_004789b0(&stack0x00000004,s_ScratchParticleSystemIniFileName_0063702c,param_1 + 0x10);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  uVar1 = FUN_00478b20(s_SurfaceDetection_00637018,param_1[0xb]);
  param_1[0xb] = uVar1;
  uVar1 = FUN_00478b20(s_UseUnmovableMassForDamageCalcula_00636ff0,param_1[0x1c]);
  param_1[0x1c] = uVar1;
  fVar3 = (float10)FUN_00478ca0(s_UnmovableMassForDamageCalculatio_00636fcc,
                                *(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_AIUnmovableDamageMultiplier_00636fb0,
                                *(undefined4 *)(param_1 + 0x24));
  *(float *)(param_1 + 0x24) = (float)fVar3;
  uVar1 = FUN_00478b20(s_UseRaycastWithRespawnVehicle_00636f90,param_1[0x28]);
  param_1[0x28] = uVar1;
  fVar3 = (float10)FUN_00478ca0(s_RaycastRespawnMargin_00636f78,*(undefined4 *)(param_1 + 0x2c));
  *(float *)(param_1 + 0x2c) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_RaycastRespawnLength_00636f60,*(undefined4 *)(param_1 + 0x30));
  *(float *)(param_1 + 0x30) = (float)fVar3;
  fVar3 = (float10)FUN_00478ca0(s_HumanRespawnDelayInSeconds_00636f44,
                                *(undefined4 *)(param_1 + 0x34));
  *(float *)(param_1 + 0x34) = (float)fVar3;
  FUN_00476b90();
  return;
}


