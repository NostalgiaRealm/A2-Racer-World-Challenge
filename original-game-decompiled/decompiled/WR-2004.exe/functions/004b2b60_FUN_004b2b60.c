
/* ==== FUN_004b2b60 @ 004b2b60 ==== 
 * signature: undefined FUN_004b2b60(void)
 * body: 004b2b60-004b2bf1
 */

bool __fastcall FUN_004b2b60(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0x24);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0x60) == 0) {
        return false;
      }
      iVar1 = _AIL_stream_status_4(*(int *)(param_1 + 0x60));
      return iVar1 == 4;
    }
    if (iVar1 != 2) {
      return false;
    }
  }
  bVar2 = false;
  if (*(short *)(param_1 + 0x5c) != 0) {
    if (*(char *)(param_1 + 0x1c) != '\0') {
      iVar1 = FUN_00552c91(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                           &CSndVoicePC3D::RTTI_Type_Descriptor,0);
      iVar1 = _AIL_3D_sample_status_4(*(undefined4 *)(iVar1 + 8));
      return iVar1 == 4;
    }
    iVar1 = FUN_00552c91(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC2D::RTTI_Type_Descriptor,0);
    iVar1 = _AIL_sample_status_4(*(undefined4 *)(iVar1 + 8));
    bVar2 = iVar1 == 4;
  }
  return bVar2;
}


