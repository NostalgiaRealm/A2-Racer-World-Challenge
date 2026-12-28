
/* ==== FUN_004b3920 @ 004b3920 ==== 
 * signature: undefined FUN_004b3920(void)
 * body: 004b3920-004b3dae
 */

undefined4 __thiscall
FUN_004b3920(int param_1,int param_2,undefined4 param_3,int param_4,char param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_004774b0(&param_4,s_Layer_d_Gear_d_00643ddc,param_3,param_4);
  piVar2 = (int *)FUN_004797f0(param_4 + 6);
  if (piVar2 == (int *)0x0) {
    uVar3 = FUN_004774b0(&param_5,s_Could_not_find_section__s_in_fil_00643db4,param_4 + 6,
                         *(int *)(param_2 + 0xc) + 6);
    FUN_004780e0(uVar3);
  }
  else {
    cVar1 = FUN_004b33f0(piVar2,s_VolumeUp_00643da8);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_VolumeDown_00643d9c);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_PitchUp_00643d94);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_PitchDown_00643d88);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    if (param_5 == '\0') {
LAB_004b3d9e:
      FUN_004780a0();
      return 1;
    }
    cVar1 = FUN_004b33f0(piVar2,s_CutOffFreqUp_00643d78);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_CutOffFreqDown_00643d68);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_ResonanceUp_00643d5c);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_ResonanceDown_00643d4c);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_DistortionUp_00643d3c);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_DistortionDown_00643d2c);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_MixLowPassUp_00643d1c);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_MixLowPassDown_00643d0c);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_MixBandPassUp_00643cfc);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_MixBandPassDown_00643cec);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_MixOriginalUp_00643cdc);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    cVar1 = FUN_004b33f0(piVar2,s_MixOriginalDown_00643ccc);
    if (cVar1 == '\0') goto LAB_004b3d6b;
    iVar4 = FUN_0047b310(s_RpmPopsBorder_00643cbc);
    if (iVar4 == 0) {
      uVar3 = FUN_004774b0(&param_5,s_Could_not_find_setting__s_in_sec_00643c18,
                           s_RpmPopsBorder_00643cbc,*piVar2 + 6);
      FUN_004780e0(uVar3);
    }
    else {
      FUN_0047b470(&param_5);
      uVar3 = FUN_00477620();
      *(undefined4 *)(param_1 + 0x80) = uVar3;
      FUN_004780a0();
      iVar4 = FUN_0047b310(s_RpmPopsBorderRand_00643ca8);
      if (iVar4 == 0) {
        uVar3 = FUN_004774b0(&param_5,s_Could_not_find_setting__s_in_sec_00643c18,
                             s_RpmPopsBorderRand_00643ca8,*piVar2 + 6);
        FUN_004780e0(uVar3);
      }
      else {
        FUN_0047b470(&param_5);
        iVar4 = FUN_00477620();
        *(int *)(param_1 + 0x84) = ((100 - iVar4) * 0x100) / 100;
        FUN_004780a0();
        iVar4 = FUN_0047b310(s_RpmPopsBorderAmount_00643c94);
        if (iVar4 == 0) {
          uVar3 = FUN_004774b0(&param_5,s_Could_not_find_setting__s_in_sec_00643c18,
                               s_RpmPopsBorderAmount_00643c94,*piVar2 + 6);
          FUN_004780e0(uVar3);
        }
        else {
          FUN_0047b470(&param_5);
          iVar4 = FUN_00477620();
          *(int *)(param_1 + 0x88) = 100 - iVar4;
          FUN_004780a0();
          iVar4 = FUN_0047b310(s_RpmPopsDescendRand_00643c80);
          if (iVar4 == 0) {
            uVar3 = FUN_004774b0(&param_5,s_Could_not_find_setting__s_in_sec_00643c18,
                                 s_RpmPopsDescendRand_00643c80,*piVar2 + 6);
            FUN_004780e0(uVar3);
          }
          else {
            FUN_0047b470(&param_5);
            iVar4 = FUN_00477620();
            *(int *)(param_1 + 0x8c) = ((100 - iVar4) * 0x100) / 100;
            FUN_004780a0();
            iVar4 = FUN_0047b310(s_RpmPopsDescendAmount_00643c68);
            if (iVar4 == 0) {
              uVar3 = FUN_004774b0(&param_5,s_Could_not_find_setting__s_in_sec_00643c18,
                                   s_RpmPopsDescendAmount_00643c68,*piVar2 + 6);
              FUN_004780e0(uVar3);
            }
            else {
              FUN_0047b470(&param_5);
              iVar4 = FUN_00477620();
              *(int *)(param_1 + 0x90) = 100 - iVar4;
              FUN_004780a0();
              iVar4 = FUN_0047b310(s_CutOffFreqRandomness_00643c50);
              if (iVar4 != 0) {
                FUN_0047b470(&param_5);
                uVar3 = FUN_00477620();
                *(undefined4 *)(param_1 + 0x94) = uVar3;
                FUN_004780a0();
                goto LAB_004b3d9e;
              }
              uVar3 = FUN_004774b0(&param_5,s_Could_not_find_setting__s_in_sec_00643c18,
                                   s_CutOffFreqRandomness_00643c50,*piVar2 + 6);
              FUN_004780e0(uVar3);
            }
          }
        }
      }
    }
  }
  FUN_004780a0();
LAB_004b3d6b:
  FUN_004780a0();
  return 0;
}


