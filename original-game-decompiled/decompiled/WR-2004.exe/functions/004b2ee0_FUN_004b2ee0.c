
/* ==== FUN_004b2ee0 @ 004b2ee0 ==== 
 * signature: undefined FUN_004b2ee0(void)
 * body: 004b2ee0-004b2fac
 */

void __fastcall FUN_004b2ee0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0x24);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0x60) == 0) {
        return;
      }
      _AIL_close_stream_4(*(int *)(param_1 + 0x60));
      *(undefined4 *)(param_1 + 0x60) = 0;
      return;
    }
    if (iVar1 != 2) {
      return;
    }
  }
  if (*(short *)(param_1 + 0x5c) != 0) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      iVar1 = FUN_00552c91(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                           &CSndVoicePC2D::RTTI_Type_Descriptor,0);
      _AIL_stop_sample_4(*(undefined4 *)(iVar1 + 8));
    }
    else {
      iVar1 = FUN_00552c91(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                           &CSndVoicePC3D::RTTI_Type_Descriptor,0);
      _AIL_stop_3D_sample_4(*(undefined4 *)(iVar1 + 8));
    }
    if (*(short *)(param_1 + 0x5c) != 0) {
      iVar1 = 0;
      if (*(short *)(param_1 + 0x5c) != 0) {
        do {
          (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))
                    (*(undefined4 *)(*(int *)(param_1 + 0x58) + iVar1 * 4));
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x5c));
      }
      FUN_00479a20(*(undefined4 *)(param_1 + 0x58),(uint)*(ushort *)(param_1 + 0x5e) << 2);
      *(undefined2 *)(param_1 + 0x5c) = 0;
      *(undefined2 *)(param_1 + 0x5e) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
  }
  return;
}


