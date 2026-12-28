
/* ==== FUN_004b65b0 @ 004b65b0 ==== 
 * signature: undefined FUN_004b65b0(void)
 * body: 004b65b0-004b6635
 */

void __thiscall FUN_004b65b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(short *)(param_1 + 0x5c) != 0) {
    iVar2 = FUN_005587e1(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC3D::RTTI_Type_Descriptor,0);
    uVar1 = *(undefined4 *)(iVar2 + 8);
    FUN_004b6440(&local_c,param_2);
    local_c = local_c * 0.001;
    local_8 = local_8 * 0.001;
    local_4 = local_4 * 0.001;
    _AIL_set_3D_velocity_vector_16(uVar1,local_c,local_4,local_8);
  }
  return;
}


