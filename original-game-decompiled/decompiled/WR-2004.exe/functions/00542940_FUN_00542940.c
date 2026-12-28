
/* ==== FUN_00542940 @ 00542940 ==== 
 * signature: undefined FUN_00542940(void)
 * body: 00542940-00542f4a
 */

void __fastcall FUN_00542940(int param_1)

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
  if ((DAT_00671290 & 1) == 0) {
    DAT_00671290 = DAT_00671290 | 1;
    FUN_00475d20();
    FUN_00552acd();
  }
  FUN_00477bd0();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0,(double)*(float *)(param_1 + 0x14));
  FUN_00478330(s_FollowTime_0063fa68,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_0062af4c,*(undefined1 *)(param_1 + 0x18));
  uStack_40 = FUN_00478330(s_KeepSameTarget_0063fa58,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0,(double)*(float *)(param_1 + 0x1c));
  uStack_3c = FUN_00478330(s_MaxRange_006357a0,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0,(double)*(float *)(param_1 + 0x20));
  uStack_38 = FUN_00478330(s_MaxRememberedWeight_0063fa44,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0,(double)*(float *)(param_1 + 0x24));
  uStack_34 = FUN_00478330(s_MaxSpeedDifference_0063fa30,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0,(double)*(float *)(param_1 + 0x28));
  uStack_30 = FUN_00478330(s_MaxSpeedFactor_0063fa20,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_0062af4c,*(undefined4 *)(param_1 + 0x2c));
  uStack_2c = FUN_00478330(s_MaxTargetedCount_0063fa0c,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0);
  uStack_28 = FUN_00478330(s_MinDesiredSpeed_0063f9fc,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0);
  uStack_24 = FUN_00478330(s_MinRange_006357ac,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0);
  uStack_20 = FUN_00478330(s_PlayerOffset_0063f9ec,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0);
  uStack_1c = FUN_00478330(s_SpeedFactor_0063f964,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0);
  uStack_18 = FUN_00478330(s_StartRange_0063f9e0,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0);
  uStack_14 = FUN_00478330(s_StartRangeBack_0063f9d0,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0,(double)*(float *)(param_1 + 0x48));
  uStack_10 = FUN_00478330(s_TakeoverDistance_0063f9bc,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0);
  uStack_c = FUN_00478330(s_MinTargetSpeed_0063f9ac,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(auStack_44,&DAT_006319a0);
  FUN_00478330(s_TargetIgnoreTime_0063f998,*piVar2 + 6);
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x14) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x18) = uVar1;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x1c) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x20) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x24) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x28) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  uVar3 = FUN_00475480();
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x30) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x34) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x38) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x3c) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x40) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x44) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x48) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x4c) = (float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  *(float *)(param_1 + 0x50) = (float)fVar4;
  FUN_00475e70();
  FUN_00476b90();
  return;
}


