
/* ==== FUN_004b5a10 @ 004b5a10 ==== 
 * signature: undefined FUN_004b5a10(void)
 * body: 004b5a10-004b5b39
 */

void __fastcall FUN_004b5a10(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_00477bd0(s_ChunkBatching_00635f68);
  uVar1 = FUN_00478b20(s_AggressiveMerge_00635f58,param_1[2]);
  param_1[2] = uVar1;
  FUN_00478130(s_CombineChunks_00635f48,*(undefined4 *)(param_1 + 8));
  FUN_00479110(&stack0x00000004);
  uVar2 = FUN_00475480();
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_00475e70();
  if ((*(int *)(param_1 + 8) < 1) || (100 < *(int *)(param_1 + 8))) {
    *(undefined4 *)(param_1 + 8) = 4;
    uVar2 = FUN_00475330(&stack0x00000004,&DAT_0062af4c,4);
    FUN_00479020(uVar2);
    FUN_00475e70();
  }
  uVar1 = FUN_00478b20(s_HideBatches_00635f3c,param_1[5]);
  param_1[5] = uVar1;
  uVar1 = FUN_00478b20(s_DebugMerge_00635f30,param_1[3]);
  param_1[3] = uVar1;
  uVar1 = FUN_00478b20(s_RenderBatchesSeparately_00635f18,param_1[6]);
  param_1[6] = uVar1;
  uVar1 = FUN_00478b20(s_RenderSmart_00635f0c,param_1[4]);
  param_1[4] = uVar1;
  uVar1 = FUN_00478b20(s_UseBatching_00635f00,*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_00478b20(s_UseMerge_00635ef4,param_1[1]);
  param_1[1] = uVar1;
  uVar1 = FUN_00478b20(s_Stripify_00635ee8,param_1[7]);
  param_1[7] = uVar1;
  return;
}


