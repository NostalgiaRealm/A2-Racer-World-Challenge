
/* ==== FUN_004b3030 @ 004b3030 ==== 
 * signature: undefined FUN_004b3030(void)
 * body: 004b3030-004b3083
 */

void __fastcall FUN_004b3030(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0x24);
  if (((iVar1 == 0) || (iVar1 == 2)) && (*(short *)(param_1 + 0x5c) != 0)) {
    iVar1 = FUN_00552c91(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC3D::RTTI_Type_Descriptor,0);
    uVar2 = __ftol();
    _AIL_set_3D_sample_volume_8(*(undefined4 *)(iVar1 + 8),uVar2);
  }
  return;
}


