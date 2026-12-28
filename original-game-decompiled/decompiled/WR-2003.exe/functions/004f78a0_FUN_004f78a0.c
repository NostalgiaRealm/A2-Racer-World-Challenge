
/* ==== FUN_004f78a0 @ 004f78a0 ==== 
 * signature: undefined FUN_004f78a0(void)
 * body: 004f78a0-004f7b3c
 */

void __thiscall FUN_004f78a0(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  float10 fVar9;
  char *pcVar10;
  undefined1 auStack_4 [4];
  
  iVar4 = FUN_004797f0(s_ParticlesPerSecond_00648168);
  if (iVar4 != 0) {
    iVar5 = FUN_0047bb40(0x1c);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)FUN_004a16e0();
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
      }
    }
    FUN_004a1380(iVar4,param_2);
    param_2 = (**(code **)(*(int *)puVar6[2] + 8))();
    if ((float)param_2 <= 1.0) {
      if (*(short *)((int)puVar6 + 0xe) < 0) {
        fVar2 = *(float *)(*(int *)(puVar6[2] + 0x20) + *(short *)(puVar6 + 3) * 4);
      }
      else {
        iVar4 = *(int *)(puVar6[2] + 0x20);
        pfVar1 = (float *)(iVar4 + *(short *)(puVar6 + 3) * 4);
        fVar2 = (*(float *)(iVar4 + *(short *)((int)puVar6 + 0xe) * 4) - *pfVar1) * (float)puVar6[4]
                + *pfVar1;
      }
      *(float *)(param_1 + 0x10) = fVar2;
    }
    else {
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x14);
      if (puVar3 != (undefined4 *)0x0) {
        piVar8 = puVar3 + 1;
        *piVar8 = *piVar8 + -1;
        if ((*piVar8 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 **)(param_1 + 0x14) = puVar6;
    }
    FUN_0047a910(s_MaxParticles_00648158,(float)*(int *)(param_1 + 0xc));
    uVar7 = __ftol();
    *(undefined4 *)(param_1 + 0xc) = uVar7;
    if (puVar6 != (undefined4 *)0x0) {
      piVar8 = puVar6 + 1;
      *piVar8 = *piVar8 + -1;
      if (*piVar8 == 0) {
        puVar6[1] = 0xffffffff;
        (**(code **)*puVar6)(1);
      }
    }
  }
  iVar4 = FUN_004797f0(s_ParticleAnimation_00648144);
  if (iVar4 != 0) {
    if ((*(int *)(param_1 + 0x6c) == 0) || (*(int *)(param_1 + 0x6c) != 1)) {
      pcVar10 = &DAT_00647fbc;
    }
    else {
      pcVar10 = s_CIRCULAR_00648030;
    }
    FUN_00477f50(pcVar10);
    piVar8 = (int *)FUN_0047ab00(auStack_4,s_Animation_0063a6ec,&param_2);
    iVar4 = 0;
    do {
      if ((iVar4 == 0) || (iVar4 != 1)) {
        pcVar10 = &DAT_00647fbc;
      }
      else {
        pcVar10 = s_CIRCULAR_00648030;
      }
      FUN_00477f50(pcVar10);
      iVar5 = __strcmpi((char *)(*piVar8 + 6),(char *)((int)param_3 + 6));
      FUN_004780a0();
      if (iVar5 == 0) goto LAB_004f7a3a;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    iVar4 = 0;
LAB_004f7a3a:
    *(int *)(param_1 + 0x6c) = iVar4;
    FUN_004780a0();
    FUN_004780a0();
    fVar9 = (float10)FUN_0047a910(s_AnimationStartSpeed_00648130,*(undefined4 *)(param_1 + 0x78));
    *(float *)(param_1 + 0x78) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationEndSpeed_0064811c,*(undefined4 *)(param_1 + 0x7c));
    *(float *)(param_1 + 0x7c) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationSpeedVariationMin_00648100,
                                  *(undefined4 *)(param_1 + 0x80));
    *(float *)(param_1 + 0x80) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationSpeedVariationMax_006480e4,
                                  *(undefined4 *)(param_1 + 0x84));
    *(float *)(param_1 + 0x84) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationStartRadius_006480cc,*(undefined4 *)(param_1 + 0x88));
    *(float *)(param_1 + 0x88) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationEndRadius_006480b8,*(undefined4 *)(param_1 + 0x8c));
    *(float *)(param_1 + 0x8c) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationRadiusVariationMin_0064809c,
                                  *(undefined4 *)(param_1 + 0x90));
    param_3 = (float)fVar9;
    *(float *)(param_1 + 0x90) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationRadiusVariationMin_0064809c,param_3);
    *(float *)(param_1 + 0x94) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationTimeDelayIntervalMin_0064807c,
                                  *(undefined4 *)(param_1 + 0x70));
    *(float *)(param_1 + 0x70) = (float)fVar9;
    fVar9 = (float10)FUN_0047a910(s_AnimationTimeDelayIntervalMax_0064805c,
                                  *(undefined4 *)(param_1 + 0x74));
    *(float *)(param_1 + 0x74) = (float)fVar9;
  }
  return;
}


