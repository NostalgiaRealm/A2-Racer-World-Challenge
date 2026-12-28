
/* ==== FUN_00545e80 @ 00545e80 ==== 
 * signature: undefined FUN_00545e80(void)
 * body: 00545e80-00545fe3
 */

void __fastcall FUN_00545e80(int param_1)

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
  if ((DAT_0067f970 & 1) == 0) {
    DAT_0067f970 = DAT_0067f970 | 1;
    FUN_00477f50(s_GoalBreakFree_0064dd88);
    FUN_0055861d(FUN_00545ff0);
  }
  FUN_00479ef0(DAT_0067f974 + 6);
  fVar4 = (float10)FUN_0047b000(s_AttemptTime_0064dd7c,*(undefined4 *)(param_1 + 0x10));
  *(float *)(param_1 + 0x10) = (float)fVar4;
  fVar4 = (float10)FUN_0047b000(s_BreakFreeSpeed_0064dd6c,*(undefined4 *)(param_1 + 0x14));
  *(float *)(param_1 + 0x14) = (float)fVar4;
  uVar2 = FUN_0047ae80(s_UseRespawn_0064dd60,*(undefined1 *)(param_1 + 0x24));
  *(undefined1 *)(param_1 + 0x24) = uVar2;
  uVar3 = FUN_0047b190(s_RespawnChunksAhead_0064dd4c,*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uVar3 = FUN_0047b190(s_RespawnChunksBehind_0064dd38,*(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  fVar4 = (float10)FUN_0047b000(s_RespawnTimeAhead_0064dd24,*(undefined4 *)(param_1 + 0x30));
  *(float *)(param_1 + 0x30) = (float)fVar4;
  fVar4 = (float10)FUN_0047b000(s_RespawnTimeInRange_0064dd10,*(undefined4 *)(param_1 + 0x34));
  *(float *)(param_1 + 0x34) = (float)fVar4;
  fVar4 = (float10)FUN_0047b000(s_RespawnTimeBehind_0064dcfc,*(undefined4 *)(param_1 + 0x38));
  *(float *)(param_1 + 0x38) = (float)fVar4;
  fVar4 = (float10)FUN_0047b000(s_PerhapsStuckTime_0064dce8,*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x18) = (float)fVar4;
  fVar4 = (float10)FUN_0047b000(s_MaxUpsideDownTime_0064dcd4,*(undefined4 *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x1c) = (float)fVar4;
  fVar4 = (float10)FUN_0047b000(s_PerhapsStuckRange_0064dcc0,*(undefined4 *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar4;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x90) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x8c) = *(undefined4 *)(param_1 + 0x20);
  return;
}


