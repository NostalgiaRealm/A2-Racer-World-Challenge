
/* ==== FUN_004db130 @ 004db130 ==== 
 * signature: undefined FUN_004db130(void)
 * body: 004db130-004db20c;004db20e-004db3f0
 */

void __thiscall FUN_004db130(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar2 = FUN_005587e1(*(undefined4 *)(param_3 + 0xc),0,&CDaviGameLevel::RTTI_Type_Descriptor,
                       &CRaceGameLevel::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x98);
    pcVar3 = s_LightingNightTime_0064610c;
    if (*(char *)(iVar2 + 0x19) == '\0') {
      pcVar3 = s_LightingDayTime_006460fc;
    }
    FUN_00477f50(pcVar3);
    if (*(char *)(iVar2 + 0x19) != '\0') {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0x3fc00000;
      *(undefined4 *)(param_1 + 0x68) = 0x3fc00000;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined1 *)(param_1 + 0x8c) = 1;
      *(undefined4 *)(param_1 + 0x90) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0x9c) = 0x3e99999a;
      *(undefined4 *)(param_1 + 0x60) = 0x3e4ccccd;
      *(undefined4 *)(param_1 + 100) = 0x3f4ccccd;
      *(undefined1 *)(param_1 + 0x84) = 1;
      *(undefined4 *)(param_1 + 0xa8) = 0;
    }
    iVar2 = FUN_004797f0(param_3 + 6);
    FUN_004780a0();
    if (iVar2 != 0) goto LAB_004db238;
  }
  iVar2 = FUN_004797f0(s_Lighting_00642084);
  if (iVar2 == 0) {
    return;
  }
LAB_004db238:
  fVar4 = (float10)FUN_0047a910(s_dimmerfixed_006460f0,*(undefined4 *)(param_1 + 0x60));
  *(float *)(param_1 + 0x60) = (float)fVar4;
  fVar4 = (float10)FUN_0047a910(s_maxdimmer_006460e4,*(undefined4 *)(param_1 + 100));
  *(float *)(param_1 + 100) = (float)fVar4;
  uVar1 = FUN_0047a860(s_isquadratic_006460d8,*(undefined1 *)(param_1 + 0x84));
  *(undefined1 *)(param_1 + 0x84) = uVar1;
  fVar4 = (float10)FUN_0047a910(s_fadetime_006460cc,*(undefined4 *)(param_1 + 0x6c));
  *(float *)(param_1 + 0x6c) = (float)fVar4;
  uVar1 = FUN_0047a860(s_AmbientRangeInUse_006460b8,*(undefined1 *)(param_1 + 0x8c));
  *(undefined1 *)(param_1 + 0x8c) = uVar1;
  fVar4 = (float10)FUN_0047a910(s_AmbientRangeFromMin_006460a4,*(undefined4 *)(param_1 + 0x90));
  *(float *)(param_1 + 0x90) = (float)fVar4;
  fVar4 = (float10)FUN_0047a910(s_AmbientRangeToMax_00646090,*(undefined4 *)(param_1 + 0x9c));
  *(float *)(param_1 + 0x9c) = (float)fVar4;
  iVar2 = FUN_0047a9c0(s_AmbientEnabled_00646080,*(undefined4 *)(param_1 + 0x88));
  if ((iVar2 < 0) || (2 < iVar2)) {
    iVar2 = 0;
  }
  *(int *)(param_1 + 0x88) = iVar2;
  fVar4 = (float10)FUN_0047a910(s_DimmerMultiply_00646070,*(undefined4 *)(param_1 + 0x68));
  *(float *)(param_1 + 0x68) = (float)fVar4;
  fVar4 = (float10)FUN_0047a910(s_VertexColorMultiply_0064605c,*(undefined4 *)(param_1 + 0xac));
  *(float *)(param_1 + 0xac) = (float)fVar4;
  iVar2 = FUN_0047b310(s_FixedAmbient_0064604c);
  if (iVar2 != 0) {
    fVar4 = (float10)FUN_0047b4a0(2);
    fVar5 = (float10)FUN_0047b4a0(1);
    fVar6 = (float10)FUN_0047b4a0(0);
    *(float *)(param_1 + 0xa0) = (float)fVar6;
    *(float *)(param_1 + 0xa4) = (float)fVar5;
    *(float *)(param_1 + 0xa8) = (float)fVar4;
  }
  iVar2 = FUN_0047b310(s_DarkestVertexColorRGB_00646034);
  if (iVar2 != 0) {
    fVar4 = (float10)FUN_0047b4a0(2);
    fVar5 = (float10)FUN_0047b4a0(1);
    fVar6 = (float10)FUN_0047b4a0(0);
    *(float *)(param_1 + 0x70) = (float)fVar6;
    *(float *)(param_1 + 0x74) = (float)fVar5;
    *(float *)(param_1 + 0x78) = (float)fVar4;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
    *(float *)(param_1 + 0x80) =
         *(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x70);
  }
  return;
}


