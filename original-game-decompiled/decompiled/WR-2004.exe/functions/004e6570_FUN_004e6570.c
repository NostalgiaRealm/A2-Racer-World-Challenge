
/* ==== FUN_004e6570 @ 004e6570 ==== 
 * signature: undefined FUN_004e6570(void)
 * body: 004e6570-004e6939
 */

void __fastcall FUN_004e6570(int *param_1)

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
  
  FUN_00477bd0(s_Animation_0062c64c);
  fVar6 = (float10)FUN_004785c0(s_LifeTime_00638a84,param_1[0x2e]);
  param_1[0x2e] = (int)(float)fVar6;
  fVar7 = (float10)FUN_004785c0(s_StopDelay_00638a78,(float)fVar6);
  param_1[0x2e] = (int)(float)fVar7;
  fVar7 = (float10)FUN_004785c0(s_MaxAnimationTime_00638a64,param_1[0x31]);
  param_1[0x31] = (int)(float)fVar7;
  if ((float)param_1[0x2e] < 0.0) {
    param_1[0x2e] = 0;
  }
  uVar2 = FUN_00478510(s_StopDelayProgressive_00638a4c,*(undefined1 *)((int)param_1 + 0xa1));
  *(undefined1 *)((int)param_1 + 0xa1) = uVar2;
  fVar7 = (float10)FUN_004785c0(s_StartDelay_00638a40,param_1[0x2f]);
  param_1[0x2f] = (int)(float)fVar7;
  if (fVar7 < (float10)0.0) {
    param_1[0x2f] = 0;
  }
  uVar2 = FUN_00478510(s_StartDelayProgressive_00638a28,*(undefined1 *)((int)param_1 + 0xa2));
  *(undefined1 *)((int)param_1 + 0xa2) = uVar2;
  fStack00000004 = (float)CONCAT31((int3)((uint)(float)fVar6 >> 8),(char)param_1[0x22]);
  cVar3 = FUN_00478510(s_Enabled_0062fe38,fStack00000004);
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
  iVar4 = FUN_00478670(s_CycleType_006340d4,0);
  if ((iVar4 < 0) || (2 < iVar4)) {
    iVar4 = 0;
  }
  fVar6 = (float10)FUN_004785c0(s_Frequency_00638a1c,0x3f800000);
  fStack00000004 = (float)fVar6;
  if (fVar6 < (float10)0.0001 != (fVar6 == (float10)0.0001)) {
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
  uVar2 = FUN_00478510(s_UpdateAlways_00638a0c,(char)param_1[0x28]);
  *(undefined1 *)(param_1 + 0x28) = uVar2;
  cVar3 = FUN_00478510(PTR_s_UseGameTime_0063814c,1);
  if (cVar3 != '\x01') {
    FUN_00478720(&iStack_8,PTR_s_AnimType_00638140,PTR_s_NoType_00638130);
    iVar4 = __strcmpi((char *)(iStack_8 + 6),PTR_s_Forwards_00638134);
    if (iVar4 == 0) {
      param_1[0x34] = 0;
    }
    else {
      iVar4 = __strcmpi((char *)(iStack_8 + 6),PTR_s_Backwards_00638138);
      if (iVar4 == 0) {
        param_1[0x34] = 1;
      }
      else {
        iVar4 = __strcmpi((char *)(iStack_8 + 6),PTR_s_Looped_0063813c);
        if (iVar4 == 0) {
          param_1[0x34] = 2;
        }
        else {
          param_1[0x34] = 3;
        }
      }
    }
    iStack_4 = FUN_00478670(PTR_s_Start_00638144,0);
    if (iStack_4 < 0) {
      iStack_4 = 0;
    }
    param_1[0x35] = (int)((float)iStack_4 * 0.033333335);
    iStack_4 = FUN_00478670(PTR_s_Duration_00638148,2);
    if (iStack_4 < 2) {
      iStack_4 = 2;
    }
    iStack_4 = iStack_4 + -1;
    param_1[0x36] = (int)((float)iStack_4 * 0.033333335 + (float)param_1[0x35]);
    param_1[0x30] = (int)((1.0 / fStack00000004) * (float)param_1[0x35]);
    if (param_1[0x34] == 1) {
      param_1[0x30] = (int)((1.0 / fStack00000004) * (float)param_1[0x36]);
    }
    FUN_00475e70();
    *(undefined1 *)((int)param_1 + 0xa3) = 1;
    return;
  }
  param_1[0x34] = 4;
  *(undefined1 *)((int)param_1 + 0xa3) = 1;
  return;
}


