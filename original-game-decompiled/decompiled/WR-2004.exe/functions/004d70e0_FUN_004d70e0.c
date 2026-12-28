
/* ==== FUN_004d70e0 @ 004d70e0 ==== 
 * signature: undefined FUN_004d70e0(void)
 * body: 004d70e0-004d73a0
 */

void __thiscall FUN_004d70e0(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar2 = FUN_00552c91(*(undefined4 *)(param_3 + 0xc),0,&CDaviGameLevel::RTTI_Type_Descriptor,
                       &CRaceGameLevel::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x98);
    pcVar3 = s_LightingNightTime_00637cec;
    if (*(char *)(iVar2 + 0x19) == '\0') {
      pcVar3 = s_LightingDayTime_00637cdc;
    }
    FUN_00475d20(pcVar3);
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
    iVar2 = FUN_004774d0(param_3 + 6);
    FUN_00475e70();
    if (iVar2 != 0) goto LAB_004d71e8;
  }
  iVar2 = FUN_004774d0(s_Lighting_00633d88);
  if (iVar2 == 0) {
    return;
  }
LAB_004d71e8:
  fVar4 = (float10)FUN_004785c0(s_dimmerfixed_00637cd0,*(undefined4 *)(param_1 + 0x60));
  *(float *)(param_1 + 0x60) = (float)fVar4;
  fVar4 = (float10)FUN_004785c0(s_maxdimmer_00637cc4,*(undefined4 *)(param_1 + 100));
  *(float *)(param_1 + 100) = (float)fVar4;
  uVar1 = FUN_00478510(s_isquadratic_00637cb8,*(undefined1 *)(param_1 + 0x84));
  *(undefined1 *)(param_1 + 0x84) = uVar1;
  fVar4 = (float10)FUN_004785c0(s_fadetime_00637cac,*(undefined4 *)(param_1 + 0x6c));
  *(float *)(param_1 + 0x6c) = (float)fVar4;
  uVar1 = FUN_00478510(s_AmbientRangeInUse_00637c98,*(undefined1 *)(param_1 + 0x8c));
  *(undefined1 *)(param_1 + 0x8c) = uVar1;
  fVar4 = (float10)FUN_004785c0(s_AmbientRangeFromMin_00637c84,*(undefined4 *)(param_1 + 0x90));
  *(float *)(param_1 + 0x90) = (float)fVar4;
  fVar4 = (float10)FUN_004785c0(s_AmbientRangeToMax_00637c70,*(undefined4 *)(param_1 + 0x9c));
  *(float *)(param_1 + 0x9c) = (float)fVar4;
  iVar2 = FUN_00478670(s_AmbientEnabled_00637c60,*(undefined4 *)(param_1 + 0x88));
  if ((iVar2 < 0) || (2 < iVar2)) {
    iVar2 = 0;
  }
  *(int *)(param_1 + 0x88) = iVar2;
  fVar4 = (float10)FUN_004785c0(s_DimmerMultiply_00637c50,*(undefined4 *)(param_1 + 0x68));
  *(float *)(param_1 + 0x68) = (float)fVar4;
  fVar4 = (float10)FUN_004785c0(s_VertexColorMultiply_00637c3c,*(undefined4 *)(param_1 + 0xac));
  *(float *)(param_1 + 0xac) = (float)fVar4;
  iVar2 = FUN_00478fb0(s_FixedAmbient_00637c2c);
  if (iVar2 != 0) {
    fVar4 = (float10)FUN_00479140(2);
    fVar5 = (float10)FUN_00479140(1);
    fVar6 = (float10)FUN_00479140(0);
    *(float *)(param_1 + 0xa0) = (float)fVar6;
    *(float *)(param_1 + 0xa4) = (float)fVar5;
    *(float *)(param_1 + 0xa8) = (float)fVar4;
  }
  iVar2 = FUN_00478fb0(s_DarkestVertexColorRGB_00637c14);
  if (iVar2 != 0) {
    fVar4 = (float10)FUN_00479140(2);
    fVar5 = (float10)FUN_00479140(1);
    fVar6 = (float10)FUN_00479140(0);
    *(float *)(param_1 + 0x70) = (float)fVar6;
    *(float *)(param_1 + 0x74) = (float)fVar5;
    *(float *)(param_1 + 0x78) = (float)fVar4;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
    *(float *)(param_1 + 0x80) =
         *(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x70);
  }
  return;
}


