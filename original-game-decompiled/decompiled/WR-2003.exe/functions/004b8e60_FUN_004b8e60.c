
/* ==== FUN_004b8e60 @ 004b8e60 ==== 
 * signature: undefined FUN_004b8e60(void)
 * body: 004b8e60-004b8f89
 */

void __fastcall FUN_004b8e60(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_00479ef0(s_ChunkBatching_006442e8);
  uVar1 = FUN_0047ae80(s_AggressiveMerge_006442d8,param_1[2]);
  param_1[2] = uVar1;
  FUN_0047a470(s_CombineChunks_006442c8,*(undefined4 *)(param_1 + 8));
  FUN_0047b470(&stack0x00000004);
  uVar2 = FUN_00477620();
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_004780a0();
  if ((*(int *)(param_1 + 8) < 1) || (100 < *(int *)(param_1 + 8))) {
    *(undefined4 *)(param_1 + 8) = 4;
    uVar2 = FUN_004774b0(&stack0x00000004,&DAT_00638f4c,4);
    FUN_0047b380(uVar2);
    FUN_004780a0();
  }
  uVar1 = FUN_0047ae80(s_HideBatches_006442bc,param_1[5]);
  param_1[5] = uVar1;
  uVar1 = FUN_0047ae80(s_DebugMerge_006442b0,param_1[3]);
  param_1[3] = uVar1;
  uVar1 = FUN_0047ae80(s_RenderBatchesSeparately_00644298,param_1[6]);
  param_1[6] = uVar1;
  uVar1 = FUN_0047ae80(s_RenderSmart_0064428c,param_1[4]);
  param_1[4] = uVar1;
  uVar1 = FUN_0047ae80(s_UseBatching_00644280,*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_0047ae80(s_UseMerge_00644274,param_1[1]);
  param_1[1] = uVar1;
  uVar1 = FUN_0047ae80(s_Stripify_00644268,param_1[7]);
  param_1[7] = uVar1;
  return;
}


