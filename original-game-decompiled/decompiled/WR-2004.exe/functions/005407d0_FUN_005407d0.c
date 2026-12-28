
/* ==== FUN_005407d0 @ 005407d0 ==== 
 * signature: undefined FUN_005407d0(void)
 * body: 005407d0-00540933
 */

void __fastcall FUN_005407d0(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  *(int *)(param_1 + 0x18) = piVar1[0x24];
  *(int *)(param_1 + 0x1c) = piVar1[0x22];
  *(int *)(param_1 + 0x20) = piVar1[0x23];
  (**(code **)(*piVar1 + 100))();
  if ((DAT_006712b8 & 1) == 0) {
    DAT_006712b8 = DAT_006712b8 | 1;
    FUN_00475d20(s_GoalBreakFree_0063f7b0);
    FUN_00552acd(FUN_00540940);
  }
  FUN_00477bd0(DAT_006712bc + 6);
  fVar4 = (float10)FUN_00478ca0(s_AttemptTime_0063f7a4,*(undefined4 *)(param_1 + 0x10));
  *(float *)(param_1 + 0x10) = (float)fVar4;
  fVar4 = (float10)FUN_00478ca0(s_BreakFreeSpeed_0063f794,*(undefined4 *)(param_1 + 0x14));
  *(float *)(param_1 + 0x14) = (float)fVar4;
  uVar2 = FUN_00478b20(s_UseRespawn_0063f788,*(undefined1 *)(param_1 + 0x24));
  *(undefined1 *)(param_1 + 0x24) = uVar2;
  uVar3 = FUN_00478e30(s_RespawnChunksAhead_0063f774,*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uVar3 = FUN_00478e30(s_RespawnChunksBehind_0063f760,*(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  fVar4 = (float10)FUN_00478ca0(s_RespawnTimeAhead_0063f74c,*(undefined4 *)(param_1 + 0x30));
  *(float *)(param_1 + 0x30) = (float)fVar4;
  fVar4 = (float10)FUN_00478ca0(s_RespawnTimeInRange_0063f738,*(undefined4 *)(param_1 + 0x34));
  *(float *)(param_1 + 0x34) = (float)fVar4;
  fVar4 = (float10)FUN_00478ca0(s_RespawnTimeBehind_0063f724,*(undefined4 *)(param_1 + 0x38));
  *(float *)(param_1 + 0x38) = (float)fVar4;
  fVar4 = (float10)FUN_00478ca0(s_PerhapsStuckTime_0063f710,*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x18) = (float)fVar4;
  fVar4 = (float10)FUN_00478ca0(s_MaxUpsideDownTime_0063f6fc,*(undefined4 *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x1c) = (float)fVar4;
  fVar4 = (float10)FUN_00478ca0(s_PerhapsStuckRange_0063f6e8,*(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar4;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x90) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x8c) = *(undefined4 *)(param_1 + 0x20);
  return;
}


