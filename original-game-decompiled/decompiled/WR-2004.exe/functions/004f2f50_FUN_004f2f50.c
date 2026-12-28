
/* ==== FUN_004f2f50 @ 004f2f50 ==== 
 * signature: undefined FUN_004f2f50(void)
 * body: 004f2f50-004f31e8
 */

void __thiscall FUN_004f2f50(int param_1,int param_2,float param_3)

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
  
  iVar4 = FUN_004774d0(s_ParticlesPerSecond_00639cf8);
  if (iVar4 != 0) {
    iVar5 = FUN_004799e0(0x1c);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)FUN_0049f390();
      if (puVar6 != (undefined4 *)0x0) {
        puVar6[1] = puVar6[1] + 1;
      }
    }
    FUN_0049efe0(iVar4,param_2);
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
      puVar6[1] = puVar6[1] + 1;
      puVar3 = *(undefined4 **)(param_1 + 0x14);
      if (puVar3 != (undefined4 *)0x0) {
        piVar8 = puVar3 + 1;
        *piVar8 = *piVar8 + -1;
        if (*piVar8 == 0) {
          puVar3[1] = 0xffffffff;
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 **)(param_1 + 0x14) = puVar6;
    }
    FUN_004785c0(s_MaxParticles_00639ce8,(float)*(int *)(param_1 + 0xc));
    uVar7 = __ftol();
    *(undefined4 *)(param_1 + 0xc) = uVar7;
    piVar8 = puVar6 + 1;
    *piVar8 = *piVar8 + -1;
    if (*piVar8 == 0) {
      puVar6[1] = 0xffffffff;
      (**(code **)*puVar6)(1);
    }
  }
  iVar4 = FUN_004774d0(s_ParticleAnimation_00639cd4);
  if (iVar4 != 0) {
    if ((*(int *)(param_1 + 0x6c) == 0) || (*(int *)(param_1 + 0x6c) != 1)) {
      pcVar10 = &DAT_00639b4c;
    }
    else {
      pcVar10 = s_CIRCULAR_00639bc0;
    }
    FUN_00475d20(pcVar10);
    piVar8 = (int *)FUN_004787b0(auStack_4,s_Animation_0062c64c,&param_2);
    iVar4 = 0;
    do {
      if ((iVar4 == 0) || (iVar4 != 1)) {
        pcVar10 = &DAT_00639b4c;
      }
      else {
        pcVar10 = s_CIRCULAR_00639bc0;
      }
      FUN_00475d20(pcVar10);
      iVar5 = __strcmpi((char *)(*piVar8 + 6),(char *)((int)param_3 + 6));
      FUN_00475e70();
      if (iVar5 == 0) goto LAB_004f30e6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
    iVar4 = 0;
LAB_004f30e6:
    *(int *)(param_1 + 0x6c) = iVar4;
    FUN_00475e70();
    FUN_00475e70();
    fVar9 = (float10)FUN_004785c0(s_AnimationStartSpeed_00639cc0,*(undefined4 *)(param_1 + 0x78));
    *(float *)(param_1 + 0x78) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationEndSpeed_00639cac,*(undefined4 *)(param_1 + 0x7c));
    *(float *)(param_1 + 0x7c) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationSpeedVariationMin_00639c90,
                                  *(undefined4 *)(param_1 + 0x80));
    *(float *)(param_1 + 0x80) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationSpeedVariationMax_00639c74,
                                  *(undefined4 *)(param_1 + 0x84));
    *(float *)(param_1 + 0x84) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationStartRadius_00639c5c,*(undefined4 *)(param_1 + 0x88));
    *(float *)(param_1 + 0x88) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationEndRadius_00639c48,*(undefined4 *)(param_1 + 0x8c));
    *(float *)(param_1 + 0x8c) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationRadiusVariationMin_00639c2c,
                                  *(undefined4 *)(param_1 + 0x90));
    param_3 = (float)fVar9;
    *(float *)(param_1 + 0x90) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationRadiusVariationMin_00639c2c,param_3);
    *(float *)(param_1 + 0x94) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationTimeDelayIntervalMin_00639c0c,
                                  *(undefined4 *)(param_1 + 0x70));
    *(float *)(param_1 + 0x70) = (float)fVar9;
    fVar9 = (float10)FUN_004785c0(s_AnimationTimeDelayIntervalMax_00639bec,
                                  *(undefined4 *)(param_1 + 0x74));
    *(float *)(param_1 + 0x74) = (float)fVar9;
  }
  return;
}


