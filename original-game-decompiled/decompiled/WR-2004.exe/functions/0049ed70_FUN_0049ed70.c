
/* ==== FUN_0049ed70 @ 0049ed70 ==== 
 * signature: undefined FUN_0049ed70(void)
 * body: 0049ed70-0049ee5c
 */

void __thiscall FUN_0049ed70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_00478670(s_CycleType_006340d4,param_1[7]);
  param_1[7] = iVar2;
  fVar3 = (float10)FUN_004785c0(s_Duration_006340c8,param_1[3]);
  param_1[3] = (int)(float)fVar3;
  if (fVar3 < (float10)0.01 != (fVar3 == (float10)0.01)) {
    param_1[3] = 0x40a00000;
  }
  fVar3 = (float10)FUN_004785c0(s_StartTime_006340bc,param_1[6]);
  param_1[6] = (int)(float)fVar3;
  if ((fVar3 < (float10)0.0) || ((float10)(float)param_1[3] < fVar3)) {
    param_1[6] = 0;
  }
  uVar1 = FUN_00478510(s_RandomizeStartTime_006340a8,*(undefined1 *)((int)param_1 + 0x11));
  *(undefined1 *)((int)param_1 + 0x11) = uVar1;
  param_1[5] = DAT_00633d00;
  uVar1 = FUN_00478510(s_Interpolate_0063409c,(char)param_1[4]);
  *(undefined1 *)(param_1 + 4) = uVar1;
  uVar1 = FUN_00478510(s_Active_00633eec,*(undefined1 *)((int)param_1 + 0x13));
  *(undefined1 *)((int)param_1 + 0x13) = uVar1;
  uVar1 = FUN_00478510(s_Forward_00634094,*(undefined1 *)((int)param_1 + 0x12));
  *(undefined1 *)((int)param_1 + 0x12) = uVar1;
  (**(code **)(*param_1 + 4))(param_2,param_3);
  (**(code **)(*param_1 + 8))();
  return;
}


