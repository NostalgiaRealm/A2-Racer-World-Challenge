
/* ==== FUN_004b6150 @ 004b6150 ==== 
 * signature: undefined FUN_004b6150(void)
 * body: 004b6150-004b621c
 */

void __fastcall FUN_004b6150(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined1 local_24 [4];
  undefined4 uStack_20;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x50) + 0x24);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x60) == 0) {
        return;
      }
      _AIL_stream_info_20(*(int *)(param_1 + 0x60),local_38,local_2c,&local_30,&local_34);
      uVar1 = __ftol();
      _AIL_set_stream_playback_rate_8(*(undefined4 *)(param_1 + 0x60),uVar1);
      return;
    }
    if (iVar2 != 2) {
      return;
    }
  }
  if (*(short *)(param_1 + 0x5c) != 0) {
    iVar2 = FUN_005587e1(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC2D::RTTI_Type_Descriptor,0);
    uVar1 = *(undefined4 *)(iVar2 + 8);
    _AIL_WAV_info_8(*(undefined4 *)(*(int *)**(undefined4 **)(param_1 + 0x54) + 8),local_24);
    local_34 = uStack_20;
    local_30 = 0;
    uVar3 = __ftol();
    _AIL_set_sample_playback_rate_8(uVar1,uVar3);
  }
  return;
}


