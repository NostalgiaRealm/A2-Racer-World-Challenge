
/* ==== FUN_004f7ff0 @ 004f7ff0 ==== 
 * signature: undefined FUN_004f7ff0(void)
 * body: 004f7ff0-004f8173
 */

void __fastcall FUN_004f7ff0(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = 0;
  iVar3 = FUN_004797f0(s_ParticleTrail_0064834c);
  if (iVar3 != 0) {
    iVar6 = FUN_00423d90(0x48);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_004f8830();
    }
    FUN_004f89b0(iVar3);
    FUN_00479ef0(s_ParticleTrailOptimization_00648330);
    uVar2 = FUN_0047a860(s_Optimize_00648324,*(undefined1 *)(iVar6 + 0x34));
    *(undefined1 *)(iVar6 + 0x34) = uVar2;
    fVar7 = (float10)FUN_0047a910(s_OptimizeMinDist_00648314,*(undefined4 *)(iVar6 + 8));
    *(float *)(iVar6 + 8) = (float)fVar7;
    fVar7 = (float10)FUN_0047a910(s_OptimizeMaxAngle_00648300,*(float *)(iVar6 + 0x10) * 57.295776);
    *(float *)(iVar6 + 0x10) = (float)(fVar7 * (float10)0.017453292);
    *(float *)(iVar6 + 0xc) = *(float *)(iVar6 + 8) * *(float *)(iVar6 + 8);
    fVar7 = (float10)fcos(fVar7 * (float10)0.017453292);
    *(float *)(iVar6 + 0x14) = (float)(fVar7 * fVar7);
    uVar4 = FUN_00479ef0(s_ParticleTrailNiProperties_006482e4);
    FUN_004f3430(uVar4,iVar6 + 0x35);
    uVar4 = FUN_00479ef0(s_ParticleTrailSkin_006482d0);
    FUN_004f36c0(uVar4);
    uVar4 = FUN_00479ef0(s_ParticleTrailTextureJitter_006482b4);
    puVar5 = (undefined4 *)FUN_00423d90(0x1c);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      puVar5[2] = 0;
      puVar5[3] = 0x3dcccccd;
      puVar5[4] = 0x3e4ccccd;
      FUN_004dcef0();
      *puVar5 = &PTR_FUN_0061a53c;
    }
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
    if (*(int *)(iVar6 + 0x44) != 0) {
      FUN_00401e50();
    }
    *(undefined4 **)(iVar6 + 0x44) = puVar5;
    FUN_004fa8f0(uVar4);
  }
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar5[1] = 0xffffffff, puVar5 != (undefined4 *)0x0)) {
      (**(code **)*puVar5)(1);
    }
  }
  *(int *)(param_1 + 0x2c) = iVar6;
  return;
}


