
/* ==== FUN_005181c0 @ 005181c0 ==== 
 * signature: undefined FUN_005181c0(void)
 * body: 005181c0-005183e7
 */

void __thiscall FUN_005181c0(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  FUN_00479ef0(s_Animation_0063a6ec);
  uVar3 = FUN_0047a860(s_Enabled_0063e014,1);
  *(undefined1 *)(param_1 + 0x90) = uVar3;
  fVar7 = (float10)FUN_0047a910(s_LifeTime_00646edc,0);
  *(float *)(param_1 + 0xa4) = (float)fVar7;
  iVar5 = FUN_0047a9c0(s_cycleType_0064ab98,0);
  if ((iVar5 < 0) || (2 < iVar5)) {
    iVar5 = 0;
  }
  fVar7 = (float10)FUN_0047a910(s_frequency_0064ab8c,0x3f800000);
  fVar1 = (float)fVar7;
  iVar6 = 0;
  if (*(short *)(param_1 + 0x8c) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x88) + iVar6 * 4);
      piVar2[3] = (int)fVar1;
      *(ushort *)(piVar2 + 2) = *(ushort *)(piVar2 + 2) & 0xfff9 | (short)iVar5 * 2;
      (**(code **)(*piVar2 + 0x2c))(0xff7fffff);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0x8c));
  }
  uVar3 = FUN_0047a860(s_UpdateAlways_00646e64,0);
  *(undefined1 *)(param_1 + 0x92) = uVar3;
  FUN_004a0b50(1);
  cVar4 = FUN_0047a860(PTR_s_UseGameTime_0064a1d4,1);
  if (cVar4 == '\x01') {
    *(undefined4 *)(param_1 + 0xac) = 4;
    return;
  }
  FUN_0047aa70(&param_2,PTR_s_AnimType_0064a1c8,PTR_s_NoType_0064a1b8);
  iVar5 = __strcmpi((char *)(param_2 + 6),PTR_s_Forwards_0064a1bc);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  else {
    iVar5 = __strcmpi((char *)(param_2 + 6),PTR_s_Backwards_0064a1c0);
    if (iVar5 == 0) {
      *(undefined4 *)(param_1 + 0xac) = 1;
    }
    else {
      iVar5 = __strcmpi((char *)(param_2 + 6),PTR_s_Looped_0064a1c4);
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0xac) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0xac) = 3;
      }
    }
  }
  iVar5 = FUN_0047a9c0(PTR_s_Start_0064a1cc,0);
  *(float *)(param_1 + 0xb0) = (float)iVar5 * 0.033333335;
  iVar5 = FUN_0047a9c0(PTR_s_Duration_0064a1d0,0);
  *(float *)(param_1 + 0xb4) = (float)(iVar5 + -1) * 0.033333335 + *(float *)(param_1 + 0xb0);
  *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xb0) / fVar1;
  if (*(int *)(param_1 + 0xac) == 1) {
    *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xb4) / fVar1;
  }
  FUN_004780a0();
  return;
}


