
/* ==== FUN_004f1330 @ 004f1330 ==== 
 * signature: undefined FUN_004f1330(void)
 * body: 004f1330-004f13d7
 */

void __fastcall FUN_004f1330(float *param_1)

{
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = FUN_0047a860(s_Enabled_0063e014,*(undefined1 *)((int)param_1 + 0x1d));
  *(undefined1 *)((int)param_1 + 0x1d) = uVar1;
  fVar2 = (float10)FUN_0047a910(s_DelayBeforeFade_00647a8c,param_1[2]);
  param_1[2] = (float)fVar2;
  fVar2 = (float10)FUN_0047a910(s_FadeTime_0063a054,param_1[3]);
  param_1[3] = (float)fVar2;
  if (fVar2 < (float10)0.0) {
    param_1[3] = 0.0;
  }
  fVar2 = (float10)FUN_0047a910(s_MaxSimulationTime_00647a78,*param_1);
  *param_1 = (float)fVar2;
  fVar2 = (float10)FUN_0047a910(s_MaxTimeSinceFirstCollision_00647a5c,param_1[1]);
  param_1[1] = (float)fVar2;
  uVar1 = FUN_0047a860(s_AllowAggressiveRemoval_00647a44,*(undefined1 *)(param_1 + 8));
  *(undefined1 *)(param_1 + 8) = uVar1;
  fVar2 = (float10)FUN_0047a910(s_MinInVisibleTime_00647a30,param_1[0xb]);
  param_1[0xb] = (float)fVar2;
  return;
}


