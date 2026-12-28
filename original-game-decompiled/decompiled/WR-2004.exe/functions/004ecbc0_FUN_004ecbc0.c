
/* ==== FUN_004ecbc0 @ 004ecbc0 ==== 
 * signature: undefined FUN_004ecbc0(void)
 * body: 004ecbc0-004ecc67
 */

void __fastcall FUN_004ecbc0(float *param_1)

{
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = FUN_00478510(s_Enabled_0062fe38,*(undefined1 *)((int)param_1 + 0x1d));
  *(undefined1 *)((int)param_1 + 0x1d) = uVar1;
  fVar2 = (float10)FUN_004785c0(s_DelayBeforeFade_0063963c,param_1[2]);
  param_1[2] = (float)fVar2;
  fVar2 = (float10)FUN_004785c0(s_FadeTime_0062bfdc,param_1[3]);
  param_1[3] = (float)fVar2;
  if (fVar2 < (float10)0.0) {
    param_1[3] = 0.0;
  }
  fVar2 = (float10)FUN_004785c0(s_MaxSimulationTime_00639628,*param_1);
  *param_1 = (float)fVar2;
  fVar2 = (float10)FUN_004785c0(s_MaxTimeSinceFirstCollision_0063960c,param_1[1]);
  param_1[1] = (float)fVar2;
  uVar1 = FUN_00478510(s_AllowAggressiveRemoval_006395f4,*(undefined1 *)(param_1 + 8));
  *(undefined1 *)(param_1 + 8) = uVar1;
  fVar2 = (float10)FUN_004785c0(s_MinInVisibleTime_006395e0,param_1[0xb]);
  param_1[0xb] = (float)fVar2;
  return;
}


