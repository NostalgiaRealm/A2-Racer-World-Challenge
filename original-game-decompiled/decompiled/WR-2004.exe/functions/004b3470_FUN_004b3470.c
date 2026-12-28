
/* ==== FUN_004b3470 @ 004b3470 ==== 
 * signature: undefined FUN_004b3470(void)
 * body: 004b3470-004b34cb
 */

void __thiscall FUN_004b3470(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(short *)(param_1 + 0x5c) != 0) {
    iVar2 = FUN_00552c91(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC3D::RTTI_Type_Descriptor,0);
    uVar1 = *(undefined4 *)(iVar2 + 8);
    FUN_004b3270(&local_c,param_2);
    _AIL_set_3D_position_16(uVar1,local_c,local_4,local_8);
  }
  return;
}


