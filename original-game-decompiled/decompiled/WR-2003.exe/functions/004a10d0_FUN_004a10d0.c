
/* ==== FUN_004a10d0 @ 004a10d0 ==== 
 * signature: undefined FUN_004a10d0(void)
 * body: 004a10d0-004a11bc
 */

void __thiscall FUN_004a10d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = FUN_0047a9c0(s_CycleType_006423e0,param_1[7]);
  param_1[7] = iVar2;
  fVar3 = (float10)FUN_0047a910(s_Duration_006423d4,param_1[3]);
  param_1[3] = (int)(float)fVar3;
  if (fVar3 <= (float10)0.01) {
    param_1[3] = 0x40a00000;
  }
  fVar3 = (float10)FUN_0047a910(s_StartTime_006423c8,param_1[6]);
  param_1[6] = (int)(float)fVar3;
  if ((fVar3 < (float10)0.0) || ((float10)(float)param_1[3] < fVar3)) {
    param_1[6] = 0;
  }
  uVar1 = FUN_0047a860(s_RandomizeStartTime_006423b4,*(undefined1 *)((int)param_1 + 0x11));
  *(undefined1 *)((int)param_1 + 0x11) = uVar1;
  param_1[5] = DAT_00641ffc;
  uVar1 = FUN_0047a860(s_Interpolate_006423a8,(char)param_1[4]);
  *(undefined1 *)(param_1 + 4) = uVar1;
  uVar1 = FUN_0047a860(s_Active_006421f0,*(undefined1 *)((int)param_1 + 0x13));
  *(undefined1 *)((int)param_1 + 0x13) = uVar1;
  uVar1 = FUN_0047a860(s_Forward_006423a0,*(undefined1 *)((int)param_1 + 0x12));
  *(undefined1 *)((int)param_1 + 0x12) = uVar1;
  (**(code **)(*param_1 + 4))(param_2,param_3);
  (**(code **)(*param_1 + 8))();
  return;
}


