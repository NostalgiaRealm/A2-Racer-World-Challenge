
/* ==== FUN_0054e8a0 @ 0054e8a0 ==== 
 * signature: undefined FUN_0054e8a0(void)
 * body: 0054e8a0-0054ec4f
 */

void __fastcall FUN_0054e8a0(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_0054e310();
  (**(code **)(*param_1 + 100))();
  FUN_00479ef0();
  piVar2 = (int *)FUN_004774b0(&uStack_24,&DAT_00638f4c,(char)param_1[0x66]);
  uStack_20 = FUN_0047a670(s_DebugDistance_0064e47c,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_24,&DAT_0064e474,(double)(float)param_1[99]);
  uStack_1c = FUN_0047a670(s_ChanceSayClose_0064e464,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_24,&DAT_0064e474,(double)(float)param_1[100]);
  uStack_18 = FUN_0047a670(s_ChanceSayLost_0064e454,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_24,&DAT_0064e474,(double)(float)param_1[0x65]);
  uStack_14 = FUN_0047a670(s_ChanceSayTargeted_0064e440,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_24,&DAT_00638f4c,param_1[0x67]);
  uStack_10 = FUN_0047a670(s_MaxActiveCount_0064e430,*piVar2 + 6);
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_24,&DAT_0064e474,(double)(float)param_1[0x6a]);
  uStack_c = FUN_0047a670(s_MinVoiceTimeToPass_0064e41c,*piVar2 + 6);
  FUN_004780a0();
  FUN_0047a670(s_StandStill_0064e410,&DAT_0063f830);
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)((int)param_1 + 0x1e3) = uVar1;
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(&uStack_24,&DAT_0063fc58,(double)(float)param_1[0x7a]);
  FUN_0047a670(s_ViewingDistance_0064e400,*piVar2 + 6);
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[0x7a] = (int)(float)fVar4;
  FUN_004780a0();
  FUN_00479ef0();
  uStack_24 = FUN_0047a670(s_MaxSpeed_00643428,&DAT_0064e0ec);
  FUN_0047a670(s_MaxOffset_0064e0e0,s_100_0_00644960);
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x66) = uVar1;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[99] = (int)(float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[100] = (int)(float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[0x65] = (int)(float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  iVar3 = FUN_00477620();
  param_1[0x67] = iVar3;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[0x6a] = (int)(float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[0x69] = (int)(float)fVar4;
  FUN_004780a0();
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[0x68] = (int)(float)fVar4;
  FUN_004780a0();
  FUN_00478e90();
  if ((float)param_1[0x69] == 0.0) {
    param_1[0x68] = 0;
    param_1[0x69] = 0x3f800000;
  }
  FUN_0054ed70();
  return;
}


