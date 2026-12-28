
/* ==== FUN_00548040 @ 00548040 ==== 
 * signature: undefined FUN_00548040(void)
 * body: 00548040-0054864a
 */

void __fastcall FUN_00548040(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (**(code **)(**(int **)(param_1 + 0xc) + 100))();
  if ((DAT_0067f948 & 1) == 0) {
    DAT_0067f948 = DAT_0067f948 | 1;
    FUN_00477f50();
    FUN_0055861d();
  }
  FUN_00479ef0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58,(double)*(float *)(param_1 + 0x14));
  FUN_0047a670(s_FollowTime_0064e048,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_00638f4c,*(undefined1 *)(param_1 + 0x18));
  uStack_40 = FUN_0047a670(s_KeepSameTarget_0064e038,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58,(double)*(float *)(param_1 + 0x1c));
  uStack_3c = FUN_0047a670(s_MaxRange_00643b08,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58,(double)*(float *)(param_1 + 0x20));
  uStack_38 = FUN_0047a670(s_MaxRememberedWeight_0064e024,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58,(double)*(float *)(param_1 + 0x24));
  uStack_34 = FUN_0047a670(s_MaxSpeedDifference_0064e010,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58,(double)*(float *)(param_1 + 0x28));
  uStack_30 = FUN_0047a670(s_MaxSpeedFactor_0064e000,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_00638f4c,*(undefined4 *)(param_1 + 0x2c));
  uStack_2c = FUN_0047a670(s_MaxTargetedCount_0064dfec,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58);
  uStack_28 = FUN_0047a670(s_MinDesiredSpeed_0064dfdc,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58);
  uStack_24 = FUN_0047a670(s_MinRange_00643b14,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58);
  uStack_20 = FUN_0047a670(s_PlayerOffset_0064dfcc,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58);
  uStack_1c = FUN_0047a670(s_SpeedFactor_0064df40,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58);
  uStack_18 = FUN_0047a670(s_StartRange_0064dfc0,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58);
  uStack_14 = FUN_0047a670(s_StartRangeBack_0064dfb0,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58,(double)*(float *)(param_1 + 0x48));
  uStack_10 = FUN_0047a670(s_TakeoverDistance_0064df9c,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58);
  uStack_c = FUN_0047a670(s_MinTargetSpeed_0064df8c,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(auStack_44,&DAT_0063fc58);
  FUN_0047a670(s_TargetIgnoreTime_0064df78,*piVar2 + 6);
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x14) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x1c) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x20) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x24) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x28) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  uVar3 = FUN_00477620();
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x30) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x34) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x38) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x3c) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x40) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x44) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x48) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x4c) = (float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  *(float *)(param_1 + 0x50) = (float)fVar4;
  FUN_004780a0();
  FUN_00478e90();
  return;
}


