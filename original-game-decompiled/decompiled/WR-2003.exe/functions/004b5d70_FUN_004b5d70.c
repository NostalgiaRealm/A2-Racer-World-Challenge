
/* ==== FUN_004b5d70 @ 004b5d70 ==== 
 * signature: undefined FUN_004b5d70(void)
 * body: 004b5d70-004b5f4f
 */

undefined4 __fastcall FUN_004b5d70(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char unaff_BL;
  char unaff_DI;
  float10 fVar6;
  float fVar7;
  
  if ((char)param_1[7] != '\0') {
    iVar3 = FUN_005587e1(*(undefined4 *)param_1[0x16],0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC3D::RTTI_Type_Descriptor,0);
    uVar1 = *(undefined4 *)(iVar3 + 8);
    _AIL_set_3D_sample_file_8(uVar1,*(undefined4 *)(**(int **)param_1[0x15] + 8));
    _AIL_set_3D_sample_loop_count_8(uVar1,unaff_BL == '\0');
    _AIL_set_3D_sample_distances_12
              (uVar1,*(undefined4 *)(param_1[0x14] + 0x2c),*(undefined4 *)(param_1[0x14] + 0x28));
    iVar3 = param_1[0x14];
    fVar7 = 1.0;
    uVar4 = (uint)*(ushort *)(iVar3 + 0x40);
    if (uVar4 != 0) {
      piVar5 = *(int **)(iVar3 + 0x3c);
      do {
        fVar7 = fVar7 * *(float *)(*piVar5 + 0x10);
        piVar5 = piVar5 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    (**(code **)(*param_1 + 0x14))
              (fVar7 * *(float *)(iVar3 + 0x10) * (float)param_1[3] * (float)param_1[2] *
               *(float *)(param_1[0x11] + 0x38));
    fVar7 = *(float *)(param_1[0x11] + 0x3c);
    fVar6 = (float10)FUN_004b1260();
    (**(code **)(*param_1 + 0x18))((float)((float10)fVar7 * (float10)(float)param_1[4] * fVar6));
    (**(code **)(*param_1 + 0x20))(param_1 + 8);
    (**(code **)(*param_1 + 0x24))(param_1 + 0xc);
    _AIL_start_3D_sample_4(uVar1);
    return 1;
  }
  iVar3 = FUN_005587e1(*(undefined4 *)param_1[0x16],0,&CSndVoice::RTTI_Type_Descriptor,
                       &CSndVoicePC2D::RTTI_Type_Descriptor,0);
  uVar1 = *(undefined4 *)(iVar3 + 8);
  uVar2 = *(undefined4 *)(**(int **)param_1[0x15] + 8);
  _AIL_init_sample_4(uVar1);
  _AIL_set_sample_file_12(uVar1,uVar2,0xffffffff);
  _AIL_set_sample_loop_count_8(uVar1,unaff_DI == '\0');
  iVar3 = param_1[0x14];
  fVar7 = 1.0;
  uVar4 = (uint)*(ushort *)(iVar3 + 0x40);
  if (uVar4 != 0) {
    piVar5 = *(int **)(iVar3 + 0x3c);
    do {
      fVar7 = fVar7 * *(float *)(*piVar5 + 0x10);
      piVar5 = piVar5 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  (**(code **)(*param_1 + 0xc))
            (fVar7 * *(float *)(iVar3 + 0x10) * (float)param_1[3] * (float)param_1[2] *
             *(float *)(param_1[0x11] + 0x38));
  (**(code **)(*param_1 + 0x1c))(param_1[6]);
  fVar7 = 1.0;
  uVar4 = (uint)*(ushort *)(param_1[0x14] + 0x40);
  if (uVar4 != 0) {
    piVar5 = *(int **)(param_1[0x14] + 0x3c);
    do {
      fVar7 = fVar7 * *(float *)(*piVar5 + 0xc);
      piVar5 = piVar5 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  (**(code **)(*param_1 + 0x10))(fVar7 * (float)param_1[4] * *(float *)(param_1[0x11] + 0x3c));
  _AIL_start_sample_4(uVar1);
  return 1;
}


