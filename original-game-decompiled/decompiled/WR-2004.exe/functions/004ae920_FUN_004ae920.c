
/* ==== FUN_004ae920 @ 004ae920 ==== 
 * signature: undefined FUN_004ae920(void)
 * body: 004ae920-004aeaf0
 */

void __thiscall FUN_004ae920(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  int local_4;
  
  local_4 = param_1;
  uVar1 = FUN_00478720(&local_4,&DAT_00631330,&DAT_00654ebc);
  FUN_00475eb0(uVar1);
  FUN_00475e70();
  piVar2 = (int *)FUN_004759f0();
  uVar1 = FUN_0047b250(*piVar2 + 6);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = FUN_00478720(&local_4,s_FileName_00634b24,&DAT_00654ebc);
  FUN_00475eb0(uVar1);
  FUN_00475e70();
  iVar3 = FUN_00478670(s_PreloadOnSndTypeCreate_006357f8,0xffffffff);
  *(bool *)(param_1 + 8) = iVar3 != 0;
  iVar3 = FUN_00478670(s_UnloadOnSndSourceDestroy_006357dc,0xffffffff);
  *(bool *)(param_1 + 9) = iVar3 != 0;
  fVar4 = (float10)FUN_004785c0(s_Volume_00633d5c,0xbf800000);
  *(float *)(param_1 + 0x10) = (float)fVar4;
  FUN_004785c0(s_Reverb_006357d4,0xbf800000);
  iVar3 = __ftol();
  *(bool *)(param_1 + 0x14) = iVar3 != 0;
  uVar1 = FUN_00478720(&local_4,s_SndGroups_00635750,&DAT_00654ebc);
  FUN_00475eb0(uVar1);
  FUN_00475e70();
  FUN_004ae750(param_1 + 0xc);
  uVar1 = FUN_00478670(s_Priority_006357c8,0xffffffff);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  FUN_00478720(&param_2,s_PlaybackType_006357b8,s_NORMAL_00635798);
  uVar1 = 0;
  iVar3 = __strcmpi((char *)(param_2 + 6),s_NORMAL_00635798);
  if (iVar3 != 0) {
    iVar3 = __strcmpi((char *)(param_2 + 6),s_STREAMED_0063578c);
    if (iVar3 == 0) {
      uVar1 = 1;
    }
    else {
      iVar3 = __strcmpi((char *)(param_2 + 6),s_FILTERED_00635780);
      if (iVar3 == 0) {
        uVar1 = 2;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  fVar4 = (float10)FUN_004785c0(s_MinRange_006357ac,0xbf800000);
  *(float *)(param_1 + 0x28) = (float)fVar4;
  *(float *)(param_1 + 0x30) = (float)(fVar4 * fVar4);
  fVar4 = (float10)FUN_004785c0(s_MaxRange_006357a0,0xbf800000);
  *(float *)(param_1 + 0x2c) = (float)fVar4;
  *(float *)(param_1 + 0x34) = (float)(fVar4 * fVar4);
  FUN_00475e70();
  return;
}


