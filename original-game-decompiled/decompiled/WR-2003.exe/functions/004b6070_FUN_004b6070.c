
/* ==== FUN_004b6070 @ 004b6070 ==== 
 * signature: undefined FUN_004b6070(void)
 * body: 004b6070-004b60ea
 */

void __fastcall FUN_004b6070(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0x24);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x60);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = __ftol();
      _AIL_set_stream_volume_8(iVar1,uVar2);
      return;
    }
    if (iVar1 != 2) {
      return;
    }
  }
  if (*(short *)(param_1 + 0x5c) != 0) {
    iVar1 = FUN_005587e1(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC2D::RTTI_Type_Descriptor,0);
    uVar2 = __ftol();
    _AIL_set_sample_volume_8(*(undefined4 *)(iVar1 + 8),uVar2);
  }
  return;
}


