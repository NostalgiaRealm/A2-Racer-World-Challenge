
/* ==== FUN_004b2ce0 @ 004b2ce0 ==== 
 * signature: undefined FUN_004b2ce0(void)
 * body: 004b2ce0-004b2eaf
 */

undefined4 __fastcall FUN_004b2ce0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char unaff_BL;
  char unaff_DI;
  float10 fVar7;
  
  if ((char)param_1[7] != '\0') {
    iVar4 = FUN_00552c91(*(undefined4 *)param_1[0x16],0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC3D::RTTI_Type_Descriptor,0);
    uVar1 = *(undefined4 *)(iVar4 + 8);
    _AIL_set_3D_sample_file_8(uVar1,*(undefined4 *)(**(int **)param_1[0x15] + 8));
    _AIL_set_3D_sample_loop_count_8(uVar1,unaff_BL == '\0');
    _AIL_set_3D_sample_distances_12
              (uVar1,*(undefined4 *)(param_1[0x14] + 0x2c),*(undefined4 *)(param_1[0x14] + 0x28));
    iVar4 = param_1[0x14];
    uVar5 = (uint)*(ushort *)(iVar4 + 0x40);
    fVar3 = 1.0;
    if (uVar5 != 0) {
      piVar6 = *(int **)(iVar4 + 0x3c);
      do {
        fVar3 = fVar3 * *(float *)(*piVar6 + 0x10);
        piVar6 = piVar6 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    (**(code **)(*param_1 + 0x14))
              (fVar3 * *(float *)(iVar4 + 0x10) * (float)param_1[3] * (float)param_1[2] *
               *(float *)(param_1[0x11] + 0x38));
    iVar4 = *param_1;
    fVar7 = (float10)FUN_004ae730();
    (**(code **)(iVar4 + 0x18))
              ((float)(fVar7 * (float10)*(float *)(param_1[0x11] + 0x3c) *
                      (float10)(float)param_1[4]));
    (**(code **)(*param_1 + 0x20))(param_1 + 8);
    (**(code **)(*param_1 + 0x24))(param_1 + 0xc);
    _AIL_start_3D_sample_4(uVar1);
    return 1;
  }
  iVar4 = FUN_00552c91(*(undefined4 *)param_1[0x16],0,&CSndVoice::RTTI_Type_Descriptor,
                       &CSndVoicePC2D::RTTI_Type_Descriptor,0);
  uVar1 = *(undefined4 *)(iVar4 + 8);
  uVar2 = *(undefined4 *)(**(int **)param_1[0x15] + 8);
  _AIL_init_sample_4(uVar1);
  _AIL_set_sample_file_12(uVar1,uVar2,0xffffffff);
  _AIL_set_sample_loop_count_8(uVar1,unaff_DI == '\0');
  iVar4 = param_1[0x14];
  uVar5 = (uint)*(ushort *)(iVar4 + 0x40);
  fVar3 = 1.0;
  if (uVar5 != 0) {
    piVar6 = *(int **)(iVar4 + 0x3c);
    do {
      fVar3 = fVar3 * *(float *)(*piVar6 + 0x10);
      piVar6 = piVar6 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  (**(code **)(*param_1 + 0xc))
            (fVar3 * *(float *)(iVar4 + 0x10) * (float)param_1[3] * (float)param_1[2] *
             *(float *)(param_1[0x11] + 0x38));
  (**(code **)(*param_1 + 0x1c))(param_1[6]);
  uVar5 = (uint)*(ushort *)(param_1[0x14] + 0x40);
  fVar3 = 1.0;
  if (uVar5 != 0) {
    piVar6 = *(int **)(param_1[0x14] + 0x3c);
    do {
      fVar3 = fVar3 * *(float *)(*piVar6 + 0xc);
      piVar6 = piVar6 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  (**(code **)(*param_1 + 0x10))(fVar3 * (float)param_1[4] * *(float *)(param_1[0x11] + 0x3c));
  _AIL_start_sample_4(uVar1);
  return 1;
}


