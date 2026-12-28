
/* ==== FUN_004b3a40 @ 004b3a40 ==== 
 * signature: undefined FUN_004b3a40(void)
 * body: 004b3a40-004b3aa0
 */

void FUN_004b3a40(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00552c91(param_1,0,&CSndVoice::RTTI_Type_Descriptor,
                       &CSndVoicePC3D::RTTI_Type_Descriptor,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00552c91(param_1,0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC2D::RTTI_Type_Descriptor,0);
    if (iVar1 != 0) {
      _AIL_release_sample_handle_4(*(undefined4 *)(iVar1 + 8));
    }
  }
  else {
    _AIL_release_3D_sample_handle_4(*(undefined4 *)(iVar1 + 8));
  }
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  return;
}


