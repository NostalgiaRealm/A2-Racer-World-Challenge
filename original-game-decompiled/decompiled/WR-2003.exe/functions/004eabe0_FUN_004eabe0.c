
/* ==== FUN_004eabe0 @ 004eabe0 ==== 
 * signature: undefined FUN_004eabe0(void)
 * body: 004eabe0-004eafa7
 */

void __fastcall FUN_004eabe0(int *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float fStack00000004;
  int iStack_8;
  int iStack_4;
  
  FUN_00479ef0(s_Animation_0063a6ec);
  fVar6 = (float10)FUN_0047a910(s_LifeTime_00646edc,param_1[0x2e]);
  param_1[0x2e] = (int)(float)fVar6;
  fVar7 = (float10)FUN_0047a910(s_StopDelay_00646ed0,(float)fVar6);
  param_1[0x2e] = (int)(float)fVar7;
  fVar7 = (float10)FUN_0047a910(s_MaxAnimationTime_00646ebc,param_1[0x31]);
  param_1[0x31] = (int)(float)fVar7;
  if ((float)param_1[0x2e] < 0.0) {
    param_1[0x2e] = 0;
  }
  uVar2 = FUN_0047a860(s_StopDelayProgressive_00646ea4,*(undefined1 *)((int)param_1 + 0xa1));
  *(undefined1 *)((int)param_1 + 0xa1) = uVar2;
  fVar7 = (float10)FUN_0047a910(s_StartDelay_00646e98,param_1[0x2f]);
  param_1[0x2f] = (int)(float)fVar7;
  if (fVar7 < (float10)0.0) {
    param_1[0x2f] = 0;
  }
  uVar2 = FUN_0047a860(s_StartDelayProgressive_00646e80,*(undefined1 *)((int)param_1 + 0xa2));
  *(undefined1 *)((int)param_1 + 0xa2) = uVar2;
  fStack00000004 = (float)CONCAT31((int3)((uint)(float)fVar6 >> 8),(char)param_1[0x22]);
  cVar3 = FUN_0047a860(s_Enabled_0063e014,fStack00000004);
  if (cVar3 == '\0') {
    param_1[0x29] = 3;
  }
  else if ((float)param_1[0x2f] <= 0.0) {
    param_1[0x29] = 1;
    param_1[0x32] = 0;
    param_1[0x2a] = -0x40800000;
    param_1[0x2b] = -0x40800000;
    param_1[0x2c] = 0x3f800000;
    *(undefined1 *)(param_1 + 0x2d) = 1;
  }
  else {
    param_1[0x29] = 0;
    param_1[0x2a] = param_1[0x2f];
    param_1[0x2b] = -0x40800000;
    param_1[0x2c] = 0x3f800000;
    *(undefined1 *)(param_1 + 0x2d) = 1;
  }
  if ((bool)(char)param_1[0x22] != (param_1[0x29] != 3)) {
    *(bool *)(param_1 + 0x22) = param_1[0x29] != 3;
    (**(code **)(*param_1 + 0x44))();
  }
  iVar4 = FUN_0047a9c0(s_CycleType_006423e0,0);
  if ((iVar4 < 0) || (2 < iVar4)) {
    iVar4 = 0;
  }
  fVar6 = (float10)FUN_0047a910(s_Frequency_00646e74,0x3f800000);
  fStack00000004 = (float)fVar6;
  if (fVar6 <= (float10)0.0001) {
    fStack00000004 = 1.0;
  }
  iVar5 = 0;
  if ((short)param_1[0x27] != 0) {
    do {
      piVar1 = *(int **)(param_1[0x26] + iVar5 * 4);
      piVar1[3] = (int)fStack00000004;
      *(ushort *)(piVar1 + 2) = *(ushort *)(piVar1 + 2) & 0xfff9 | (short)iVar4 * 2;
      (**(code **)(*piVar1 + 0x2c))(0xff7fffff);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x27));
  }
  uVar2 = FUN_0047a860(s_UpdateAlways_00646e64,(char)param_1[0x28]);
  *(undefined1 *)(param_1 + 0x28) = uVar2;
  cVar3 = FUN_0047a860(PTR_s_UseGameTime_0064657c,1);
  if (cVar3 != '\x01') {
    FUN_0047aa70(&iStack_8,PTR_s_AnimType_00646570,PTR_s_NoType_00646560);
    iVar4 = __strcmpi((char *)(iStack_8 + 6),PTR_s_Forwards_00646564);
    if (iVar4 == 0) {
      param_1[0x34] = 0;
    }
    else {
      iVar4 = __strcmpi((char *)(iStack_8 + 6),PTR_s_Backwards_00646568);
      if (iVar4 == 0) {
        param_1[0x34] = 1;
      }
      else {
        iVar4 = __strcmpi((char *)(iStack_8 + 6),PTR_s_Looped_0064656c);
        if (iVar4 == 0) {
          param_1[0x34] = 2;
        }
        else {
          param_1[0x34] = 3;
        }
      }
    }
    iStack_4 = FUN_0047a9c0(PTR_s_Start_00646574,0);
    if (iStack_4 < 0) {
      iStack_4 = 0;
    }
    param_1[0x35] = (int)((float)iStack_4 * 0.033333335);
    iStack_4 = FUN_0047a9c0(PTR_s_Duration_00646578,2);
    if (iStack_4 < 2) {
      iStack_4 = 2;
    }
    iStack_4 = iStack_4 + -1;
    param_1[0x36] = (int)((float)iStack_4 * 0.033333335 + (float)param_1[0x35]);
    param_1[0x30] = (int)((float)param_1[0x35] / fStack00000004);
    if (param_1[0x34] == 1) {
      param_1[0x30] = (int)((float)param_1[0x36] / fStack00000004);
    }
    FUN_004780a0();
    *(undefined1 *)((int)param_1 + 0xa3) = 1;
    return;
  }
  param_1[0x34] = 4;
  *(undefined1 *)((int)param_1 + 0xa3) = 1;
  return;
}


