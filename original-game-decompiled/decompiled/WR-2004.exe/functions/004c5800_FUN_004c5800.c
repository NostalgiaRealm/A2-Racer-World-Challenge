
/* ==== FUN_004c5800 @ 004c5800 ==== 
 * signature: undefined FUN_004c5800(void)
 * body: 004c5800-004c5951
 */

void __thiscall FUN_004c5800(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  int local_4;
  
  local_4 = param_1;
  FUN_00477bd0(s_General_0062bfa8);
  fVar5 = (float10)FUN_00478ca0(s_SkidTreshold_00636c20,0x3e4ccccd);
  *(float *)(param_1 + 0x24) = (float)fVar5;
  FUN_00477bd0(s_SkidSettings_006369c8);
  fVar5 = (float10)FUN_00478ca0(s_SkidMinVolume_00636c10,0);
  *(float *)(param_1 + 0x10) = (float)(fVar5 * (float10)0.01);
  fVar5 = (float10)FUN_00478ca0(s_SkidMaxVolume_00636c00,0x42c80000);
  *(float *)(param_1 + 0x14) = (float)(fVar5 * (float10)0.01);
  fVar5 = (float10)FUN_00478ca0(s_SkidMinPitch_00636bf0,0);
  *(float *)(param_1 + 0x18) = (float)(fVar5 * (float10)0.01);
  fVar5 = (float10)FUN_00478ca0(s_SkidMaxPitch_00636be0,0x42c80000);
  *(float *)(param_1 + 0x1c) = (float)(fVar5 * (float10)0.01);
  FUN_00477bd0(s_SkidSounds_00636bd4);
  piVar4 = &local_4;
  FUN_00478330(s_Skidding_00636bc8,&DAT_00654ebc);
  piVar4 = (int *)FUN_00479110(piVar4);
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  piVar4 = (int *)FUN_004ad5a0(&param_2,*piVar4 + 6,1,*param_3);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 4) = *piVar4;
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[1];
    param_2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  FUN_00475e70();
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


