
/* ==== FUN_00549080 @ 00549080 ==== 
 * signature: undefined FUN_00549080(void)
 * body: 00549080-00549435
 */

void __fastcall FUN_00549080(int *param_1)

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
  
  FUN_00548b30();
  (**(code **)(*param_1 + 100))();
  FUN_00477bd0();
  piVar2 = (int *)FUN_00475330(&uStack_24,&DAT_0062af4c,(char)param_1[0x66]);
  uStack_20 = FUN_00478330(s_DebugDistance_0063fe90,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_24,&DAT_0063fe88,(double)(float)param_1[99]);
  uStack_1c = FUN_00478330(s_ChanceSayClose_0063fe78,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_24,&DAT_0063fe88,(double)(float)param_1[100]);
  uStack_18 = FUN_00478330(s_ChanceSayLost_0063fe68,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_24,&DAT_0063fe88,(double)(float)param_1[0x65]);
  uStack_14 = FUN_00478330(s_ChanceSayTargeted_0063fe54,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_24,&DAT_0062af4c,param_1[0x67]);
  uStack_10 = FUN_00478330(s_MaxActiveCount_0063fe44,*piVar2 + 6);
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_24,&DAT_0063fe88,(double)(float)param_1[0x6a]);
  uStack_c = FUN_00478330(s_MinVoiceTimeToPass_0063fe30,*piVar2 + 6);
  FUN_00475e70();
  FUN_00478330(s_StandStill_0063fe24,&DAT_0063158c);
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)((int)param_1 + 0x1e3) = uVar1;
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(&uStack_24,&DAT_006319a0,(double)(float)param_1[0x7a]);
  FUN_00478330(s_ViewingDistance_0063fe14,*piVar2 + 6);
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[0x7a] = (int)(float)fVar4;
  FUN_00475e70();
  FUN_00477bd0();
  FUN_00478330(s_MaxSpeed_006350d4,&DAT_0063fb08);
  uStack_24 = FUN_00478330(s_MaxOffset_0063fafc,s_100_0_006365b8);
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x66) = uVar1;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[99] = (int)(float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[100] = (int)(float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[0x65] = (int)(float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  iVar3 = FUN_00475480();
  param_1[0x67] = iVar3;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[0x6a] = (int)(float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[0x69] = (int)(float)fVar4;
  FUN_00475e70();
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[0x68] = (int)(float)fVar4;
  FUN_00475e70();
  FUN_00476b90();
  if ((float)param_1[0x69] == 0.0) {
    param_1[0x68] = 0;
    param_1[0x69] = 0x3f800000;
  }
  FUN_00549560();
  return;
}


