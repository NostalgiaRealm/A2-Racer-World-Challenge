
/* ==== FUN_0053f250 @ 0053f250 ==== 
 * signature: undefined FUN_0053f250(void)
 * body: 0053f250-0053f59c
 */

void __fastcall FUN_0053f250(undefined4 *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 local_10 [4];
  undefined1 local_c [8];
  
  piVar2 = (int *)FUN_00475330(local_c,&DAT_0062af4c,*param_1);
  FUN_00478330(s_MaxChunksAhead_0063f4f0,*piVar2 + 6);
  FUN_00479110();
  FUN_00475470();
  uVar3 = __ftol();
  *param_1 = uVar3;
  FUN_00475e70();
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(local_10,&DAT_0062af4c,param_1[1]);
  FUN_00478330(s_MaxChunksBehind_0063f4e0,*piVar2 + 6);
  FUN_00479110();
  FUN_00475470();
  uVar3 = __ftol();
  param_1[1] = uVar3;
  FUN_00475e70();
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(local_10,&DAT_006319a0,(double)(float)param_1[7]);
  FUN_00478330(s_BoldnessMaxChunksAhead_0063f4c8,*piVar2 + 6);
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[7] = (float)fVar4;
  FUN_00475e70();
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(local_10,&DAT_006319a0,(double)(float)param_1[8]);
  FUN_00478330(s_SpeedFactorMaxChunksAhead_0063f4ac,*piVar2 + 6);
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[8] = (float)fVar4;
  FUN_00475e70();
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(local_10,&DAT_006319a0,(double)(float)param_1[9]);
  FUN_00478330(s_BoldnessNearPlayer_0063f498,*piVar2 + 6);
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[9] = (float)fVar4;
  FUN_00475e70();
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(local_10,&DAT_006319a0,(double)(float)param_1[10]);
  FUN_00478330(s_SpeedFactorNearPlayer_0063f480,*piVar2 + 6);
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[10] = (float)fVar4;
  FUN_00475e70();
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(local_10,&DAT_006319a0,(double)(float)param_1[0xb]);
  FUN_00478330(s_BoldnessMaxChunksBehind_0063f468,*piVar2 + 6);
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[0xb] = (float)fVar4;
  FUN_00475e70();
  FUN_00475e70();
  piVar2 = (int *)FUN_00475330(local_10,&DAT_006319a0,(double)(float)param_1[0xc]);
  FUN_00478330(s_SpeedFactorMaxChunksBehind_0063f44c,*piVar2 + 6);
  FUN_00479110();
  fVar4 = (float10)FUN_00475470();
  param_1[0xc] = (float)fVar4;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00478330(s_DebugFlag_006364f8,&DAT_0063158c);
  FUN_00479110();
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  FUN_00475e70();
  uVar3 = FUN_00478e30(s_CatchupVariableShiftRange_0063f430,param_1[3]);
  param_1[3] = uVar3;
  uVar3 = FUN_00478e30(s_CatchupStartShiftBonus_0063f418,param_1[5]);
  param_1[5] = uVar3;
  uVar3 = FUN_00478e30(s_CatchupFinishShiftBonus_0063f400,param_1[4]);
  param_1[4] = uVar3;
  uVar3 = FUN_00478e30(s_CatchupConsiderableChunkRange_0063f3e0,param_1[6]);
  param_1[6] = uVar3;
  fVar4 = (float10)FUN_00478ca0(s_CatchupVariableShiftTime_0063f3c4,param_1[2]);
  param_1[2] = (float)fVar4;
  return;
}


