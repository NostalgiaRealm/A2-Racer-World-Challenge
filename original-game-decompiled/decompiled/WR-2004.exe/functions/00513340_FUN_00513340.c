
/* ==== FUN_00513340 @ 00513340 ==== 
 * signature: undefined FUN_00513340(void)
 * body: 00513340-0051357f
 */

void __thiscall FUN_00513340(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  FUN_00477bd0(s_Animation_0062c64c);
  uVar3 = FUN_00478510(s_Enabled_0062fe38,1);
  *(undefined1 *)(param_1 + 0x90) = uVar3;
  fVar7 = (float10)FUN_004785c0(s_LifeTime_00638a84,0);
  *(float *)(param_1 + 0xa4) = (float)fVar7;
  iVar5 = FUN_00478670(s_cycleType_0063c638,0);
  if ((iVar5 < 0) || (2 < iVar5)) {
    iVar5 = 0;
  }
  fVar7 = (float10)FUN_004785c0(s_frequency_0063c62c,0x3f800000);
  iVar6 = 0;
  if (*(short *)(param_1 + 0x8c) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x88) + iVar6 * 4);
      piVar1[3] = (int)(float)fVar7;
      *(ushort *)(piVar1 + 2) = *(ushort *)(piVar1 + 2) & 0xfff9 | (short)iVar5 * 2;
      (**(code **)(*piVar1 + 0x2c))(0xff7fffff);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x8c));
  }
  uVar3 = FUN_00478510(s_UpdateAlways_00638a0c,0);
  *(undefined1 *)(param_1 + 0x92) = uVar3;
  FUN_0049e830(1);
  cVar4 = FUN_00478510(PTR_s_UseGameTime_0063bca8,1);
  if (cVar4 == '\x01') {
    *(undefined4 *)(param_1 + 0xac) = 4;
    return;
  }
  FUN_00478720(&param_2,PTR_s_AnimType_0063bc9c,PTR_s_NoType_0063bc8c);
  iVar5 = __strcmpi((char *)(param_2 + 6),PTR_s_Forwards_0063bc90);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  else {
    iVar5 = __strcmpi((char *)(param_2 + 6),PTR_s_Backwards_0063bc94);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0xac) = 1;
    }
    else {
      iVar5 = __strcmpi((char *)(param_2 + 6),PTR_s_Looped_0063bc98);
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0xac) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0xac) = 3;
      }
    }
  }
  iVar5 = FUN_00478670(PTR_s_Start_0063bca0,0);
  *(float *)(param_1 + 0xb0) = (float)iVar5 * 0.033333335;
  iVar5 = FUN_00478670(PTR_s_Duration_0063bca4,0);
  *(float *)(param_1 + 0xb4) = (float)(iVar5 + -1) * 0.033333335 + *(float *)(param_1 + 0xb0);
  fVar2 = 1.0 / (float)fVar7;
  *(float *)(param_1 + 0xa8) = fVar2 * *(float *)(param_1 + 0xb0);
  if (*(int *)(param_1 + 0xac) == 1) {
    *(float *)(param_1 + 0xa8) = fVar2 * *(float *)(param_1 + 0xb4);
    FUN_00475e70();
    return;
  }
  FUN_00475e70();
  return;
}


