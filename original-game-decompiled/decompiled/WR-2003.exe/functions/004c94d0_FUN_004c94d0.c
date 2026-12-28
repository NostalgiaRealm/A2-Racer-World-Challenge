
/* ==== FUN_004c94d0 @ 004c94d0 ==== 
 * signature: undefined FUN_004c94d0(void)
 * body: 004c94d0-004c9629
 */

void __thiscall FUN_004c94d0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  int local_4;
  
  local_4 = param_1;
  FUN_00479ef0(s_General_0063a020);
  fVar5 = (float10)FUN_0047b000(s_SkidTreshold_00644fe4,0x3e4ccccd);
  *(float *)(param_1 + 0x24) = (float)fVar5;
  FUN_00479ef0(s_SkidSettings_00644d88);
  fVar5 = (float10)FUN_0047b000(s_SkidMinVolume_00644fd4,0);
  *(float *)(param_1 + 0x10) = (float)(fVar5 * (float10)0.01);
  fVar5 = (float10)FUN_0047b000(s_SkidMaxVolume_00644fc4,0x42c80000);
  *(float *)(param_1 + 0x14) = (float)(fVar5 * (float10)0.01);
  fVar5 = (float10)FUN_0047b000(s_SkidMinPitch_00644fb4,0);
  *(float *)(param_1 + 0x18) = (float)(fVar5 * (float10)0.01);
  fVar5 = (float10)FUN_0047b000(s_SkidMaxPitch_00644fa4,0x42c80000);
  *(float *)(param_1 + 0x1c) = (float)(fVar5 * (float10)0.01);
  FUN_00479ef0(s_SkidSounds_00644f98);
  piVar4 = &local_4;
  FUN_0047a670(s_Skidding_00644f8c,&DAT_006633a4);
  piVar4 = (int *)FUN_0047b470(piVar4);
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  piVar4 = (int *)FUN_004b00e0(&param_2,*piVar4 + 6,1,*param_3);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 4) = *piVar4;
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[1];
    param_2[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  FUN_004780a0();
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


