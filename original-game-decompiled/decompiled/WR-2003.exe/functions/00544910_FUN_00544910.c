
/* ==== FUN_00544910 @ 00544910 ==== 
 * signature: undefined FUN_00544910(void)
 * body: 00544910-00544c5c
 */

void __fastcall FUN_00544910(undefined4 *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  undefined1 local_10 [4];
  undefined1 local_c [8];
  
  piVar2 = (int *)FUN_004774b0(local_c,&DAT_00638f4c,*param_1);
  FUN_0047a670(s_MaxChunksAhead_0064dac0,*piVar2 + 6);
  FUN_0047b470();
  FUN_00477610();
  uVar3 = __ftol();
  *param_1 = uVar3;
  FUN_004780a0();
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(local_10,&DAT_00638f4c,param_1[1]);
  FUN_0047a670(s_MaxChunksBehind_0064dab0,*piVar2 + 6);
  FUN_0047b470();
  FUN_00477610();
  uVar3 = __ftol();
  param_1[1] = uVar3;
  FUN_004780a0();
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(local_10,&DAT_0063fc58,(double)(float)param_1[7]);
  FUN_0047a670(s_BoldnessMaxChunksAhead_0064da98,*piVar2 + 6);
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[7] = (float)fVar4;
  FUN_004780a0();
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(local_10,&DAT_0063fc58,(double)(float)param_1[8]);
  FUN_0047a670(s_SpeedFactorMaxChunksAhead_0064da7c,*piVar2 + 6);
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[8] = (float)fVar4;
  FUN_004780a0();
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(local_10,&DAT_0063fc58,(double)(float)param_1[9]);
  FUN_0047a670(s_BoldnessNearPlayer_0064da68,*piVar2 + 6);
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[9] = (float)fVar4;
  FUN_004780a0();
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(local_10,&DAT_0063fc58,(double)(float)param_1[10]);
  FUN_0047a670(s_SpeedFactorNearPlayer_0064da50,*piVar2 + 6);
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[10] = (float)fVar4;
  FUN_004780a0();
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(local_10,&DAT_0063fc58,(double)(float)param_1[0xb]);
  FUN_0047a670(s_BoldnessMaxChunksBehind_0064da38,*piVar2 + 6);
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[0xb] = (float)fVar4;
  FUN_004780a0();
  FUN_004780a0();
  piVar2 = (int *)FUN_004774b0(local_10,&DAT_0063fc58,(double)(float)param_1[0xc]);
  FUN_0047a670(s_SpeedFactorMaxChunksBehind_0064da1c,*piVar2 + 6);
  FUN_0047b470();
  fVar4 = (float10)FUN_00477610();
  param_1[0xc] = (float)fVar4;
  FUN_004780a0();
  FUN_004780a0();
  FUN_0047a670(s_DebugFlag_0064489c,&DAT_0063f830);
  FUN_0047b470();
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  FUN_004780a0();
  uVar3 = FUN_0047b190(s_CatchupVariableShiftRange_0064da00,param_1[3]);
  param_1[3] = uVar3;
  uVar3 = FUN_0047b190(s_CatchupStartShiftBonus_0064d9e8,param_1[5]);
  param_1[5] = uVar3;
  uVar3 = FUN_0047b190(s_CatchupFinishShiftBonus_0064d9d0,param_1[4]);
  param_1[4] = uVar3;
  uVar3 = FUN_0047b190(s_CatchupConsiderableChunkRange_0064d9b0,param_1[6]);
  param_1[6] = uVar3;
  fVar4 = (float10)FUN_0047b000(s_CatchupVariableShiftTime_0064d994,param_1[2]);
  param_1[2] = (float)fVar4;
  return;
}


