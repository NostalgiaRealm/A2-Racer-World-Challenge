
/* ==== FUN_004b1450 @ 004b1450 ==== 
 * signature: undefined FUN_004b1450(void)
 * body: 004b1450-004b1620
 */

void __thiscall FUN_004b1450(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  int local_4;
  
  local_4 = param_1;
  uVar1 = FUN_0047aa70(&local_4,&DAT_0063f5c0,&DAT_006633a4);
  FUN_004780e0(uVar1);
  FUN_004780a0();
  piVar2 = (int *)FUN_00477bc0();
  uVar1 = FUN_0047d1f0(*piVar2 + 6);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = FUN_0047aa70(&local_4,s_FileName_00642e28,&DAT_006633a4);
  FUN_004780e0(uVar1);
  FUN_004780a0();
  iVar3 = FUN_0047a9c0(s_PreloadOnSndTypeCreate_00643b60,0xffffffff);
  *(bool *)(param_1 + 8) = iVar3 != 0;
  iVar3 = FUN_0047a9c0(s_UnloadOnSndSourceDestroy_00643b44,0xffffffff);
  *(bool *)(param_1 + 9) = iVar3 != 0;
  fVar4 = (float10)FUN_0047a910(s_Volume_00642058,0xbf800000);
  *(float *)(param_1 + 0x10) = (float)fVar4;
  FUN_0047a910(s_Reverb_00643b3c,0xbf800000);
  iVar3 = __ftol();
  *(bool *)(param_1 + 0x14) = iVar3 != 0;
  uVar1 = FUN_0047aa70(&local_4,s_SndGroups_00643ab8,&DAT_006633a4);
  FUN_004780e0(uVar1);
  FUN_004780a0();
  FUN_004b1280(param_1 + 0xc);
  uVar1 = FUN_0047a9c0(s_Priority_00643b30,0xffffffff);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  FUN_0047aa70(&param_2,s_PlaybackType_00643b20,s_NORMAL_00643b00);
  uVar1 = 0;
  iVar3 = __strcmpi((char *)(param_2 + 6),s_NORMAL_00643b00);
  if (iVar3 != 0) {
    iVar3 = __strcmpi((char *)(param_2 + 6),s_STREAMED_00643af4);
    if (iVar3 == 0) {
      uVar1 = 1;
    }
    else {
      iVar3 = __strcmpi((char *)(param_2 + 6),s_FILTERED_00643ae8);
      if (iVar3 == 0) {
        uVar1 = 2;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  fVar4 = (float10)FUN_0047a910(s_MinRange_00643b14,0xbf800000);
  *(float *)(param_1 + 0x28) = (float)fVar4;
  *(float *)(param_1 + 0x30) = (float)(fVar4 * fVar4);
  fVar4 = (float10)FUN_0047a910(s_MaxRange_00643b08,0xbf800000);
  *(float *)(param_1 + 0x2c) = (float)fVar4;
  *(float *)(param_1 + 0x34) = (float)(fVar4 * fVar4);
  FUN_004780a0();
  return;
}


