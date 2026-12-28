
/* ==== FUN_004f3690 @ 004f3690 ==== 
 * signature: undefined FUN_004f3690(void)
 * body: 004f3690-004f381b
 */

void __fastcall FUN_004f3690(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  float10 fVar7;
  
  iVar6 = 0;
  iVar3 = FUN_004774d0(s_ParticleTrail_00639ed8);
  if (iVar3 != 0) {
    iVar6 = thunk_FUN_00479a60(0x48);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_004f3ed0();
    }
    FUN_004f4040(iVar3);
    FUN_00477bd0(s_ParticleTrailOptimization_00639ebc);
    uVar2 = FUN_00478510(s_Optimize_00639eb0,*(undefined1 *)(iVar6 + 0x34));
    *(undefined1 *)(iVar6 + 0x34) = uVar2;
    fVar7 = (float10)FUN_004785c0(s_OptimizeMinDist_00639ea0,*(undefined4 *)(iVar6 + 8));
    *(float *)(iVar6 + 8) = (float)fVar7;
    fVar7 = (float10)FUN_004785c0(s_OptimizeMaxAngle_00639e8c,*(float *)(iVar6 + 0x10) * 57.295776);
    *(float *)(iVar6 + 0x10) = (float)(fVar7 * (float10)0.017453292);
    *(float *)(iVar6 + 0xc) = *(float *)(iVar6 + 8) * *(float *)(iVar6 + 8);
    fVar7 = (float10)fcos(fVar7 * (float10)0.017453292);
    *(float *)(iVar6 + 0x14) = (float)(fVar7 * fVar7);
    uVar4 = FUN_00477bd0(s_ParticleTrailNiProperties_00639e70);
    FUN_004eed10(uVar4,iVar6 + 0x35);
    uVar4 = FUN_00477bd0(s_ParticleTrailSkin_00639e5c);
    FUN_004eef90(uVar4);
    uVar4 = FUN_00477bd0(s_ParticleTrailTextureJitter_00639e40);
    puVar5 = (undefined4 *)thunk_FUN_00479a60(0x1c);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_004012e0();
      puVar5[2] = 0;
      puVar5[3] = 0x3dcccccd;
      puVar5[4] = 0x3e4ccccd;
      FUN_004bdac0();
      *puVar5 = &PTR_FUN_0060e55c;
    }
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
    if (*(int *)(iVar6 + 0x44) != 0) {
      FUN_00401e10();
    }
    *(undefined4 **)(iVar6 + 0x44) = puVar5;
    FUN_004f5f00(uVar4);
  }
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar5[1] = 0xffffffff;
      (**(code **)*puVar5)(1);
    }
  }
  *(int *)(param_1 + 0x2c) = iVar6;
  return;
}


