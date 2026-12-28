
/* ==== FUN_004b0ad0 @ 004b0ad0 ==== 
 * signature: undefined FUN_004b0ad0(void)
 * body: 004b0ad0-004b0eca
 */

undefined4 __thiscall
FUN_004b0ad0(int param_1,int param_2,undefined4 param_3,int param_4,char param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  FUN_00475330(&param_4,s_Layer_d_Gear_d_00635a74,param_3,param_4);
  piVar2 = (int *)FUN_004774d0(param_4 + 6);
  if (piVar2 == (int *)0x0) {
    iVar4 = *(int *)(param_2 + 0xc) + 6;
    pcVar5 = (char *)(param_4 + 6);
    pcVar6 = s_Could_not_find_section__s_in_fil_00635a4c;
    goto LAB_004b0e6b;
  }
  cVar1 = FUN_004b0620(piVar2,s_VolumeUp_00635a40);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_VolumeDown_00635a34);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_PitchUp_00635a2c);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_PitchDown_00635a20);
  if (cVar1 == '\0') goto LAB_004b0e87;
  if (param_5 == '\0') {
LAB_004b0eba:
    FUN_00475e70();
    return 1;
  }
  cVar1 = FUN_004b0620(piVar2,s_CutOffFreqUp_00635a10);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_CutOffFreqDown_00635a00);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_ResonanceUp_006359f4);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_ResonanceDown_006359e4);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_DistortionUp_006359d4);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_DistortionDown_006359c4);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_MixLowPassUp_006359b4);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_MixLowPassDown_006359a4);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_MixBandPassUp_00635994);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_MixBandPassDown_00635984);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_MixOriginalUp_00635974);
  if (cVar1 == '\0') goto LAB_004b0e87;
  cVar1 = FUN_004b0620(piVar2,s_MixOriginalDown_00635964);
  if (cVar1 == '\0') goto LAB_004b0e87;
  iVar4 = FUN_00478fb0(s_RpmPopsBorder_00635954);
  if (iVar4 == 0) {
    iVar4 = *piVar2 + 6;
    pcVar5 = s_RpmPopsBorder_00635954;
    pcVar6 = s_Could_not_find_setting__s_in_sec_006358b0;
  }
  else {
    FUN_00479110(&param_5);
    uVar3 = FUN_00475480();
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    FUN_00475e70();
    iVar4 = FUN_00478fb0(s_RpmPopsBorderRand_00635940);
    if (iVar4 == 0) {
      iVar4 = *piVar2 + 6;
      pcVar5 = s_RpmPopsBorderRand_00635940;
      pcVar6 = s_Could_not_find_setting__s_in_sec_006358b0;
    }
    else {
      FUN_00479110(&param_5);
      iVar4 = FUN_00475480();
      *(int *)(param_1 + 0x84) = ((100 - iVar4) * 0x100) / 100;
      FUN_00475e70();
      iVar4 = FUN_00478fb0(s_RpmPopsBorderAmount_0063592c);
      if (iVar4 == 0) {
        iVar4 = *piVar2 + 6;
        pcVar5 = s_RpmPopsBorderAmount_0063592c;
        pcVar6 = s_Could_not_find_setting__s_in_sec_006358b0;
      }
      else {
        FUN_00479110(&param_5);
        iVar4 = FUN_00475480();
        *(int *)(param_1 + 0x88) = 100 - iVar4;
        FUN_00475e70();
        iVar4 = FUN_00478fb0(s_RpmPopsDescendRand_00635918);
        if (iVar4 == 0) {
          iVar4 = *piVar2;
          pcVar5 = s_RpmPopsDescendRand_00635918;
        }
        else {
          FUN_00479110(&param_5);
          iVar4 = FUN_00475480();
          *(int *)(param_1 + 0x8c) = ((100 - iVar4) * 0x100) / 100;
          FUN_00475e70();
          iVar4 = FUN_00478fb0(s_RpmPopsDescendAmount_00635900);
          if (iVar4 == 0) {
            iVar4 = *piVar2 + 6;
            pcVar5 = s_RpmPopsDescendAmount_00635900;
            pcVar6 = s_Could_not_find_setting__s_in_sec_006358b0;
            goto LAB_004b0e6b;
          }
          FUN_00479110(&param_5);
          iVar4 = FUN_00475480();
          *(int *)(param_1 + 0x90) = 100 - iVar4;
          FUN_00475e70();
          iVar4 = FUN_00478fb0(s_CutOffFreqRandomness_006358e8);
          if (iVar4 != 0) {
            FUN_00479110(&param_5);
            uVar3 = FUN_00475480();
            *(undefined4 *)(param_1 + 0x94) = uVar3;
            FUN_00475e70();
            goto LAB_004b0eba;
          }
          iVar4 = *piVar2;
          pcVar5 = s_CutOffFreqRandomness_006358e8;
        }
        iVar4 = iVar4 + 6;
        pcVar6 = s_Could_not_find_setting__s_in_sec_006358b0;
      }
    }
  }
LAB_004b0e6b:
  uVar3 = FUN_00475330(&param_5,pcVar6,pcVar5,iVar4);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
LAB_004b0e87:
  FUN_00475e70();
  return 0;
}


