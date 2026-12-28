
/* ==== FUN_004b3160 @ 004b3160 ==== 
 * signature: undefined FUN_004b3160(void)
 * body: 004b3160-004b31df
 */

void __fastcall FUN_004b3160(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_24 [4];
  undefined4 uStack_20;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x50) + 0x24);
  if (((iVar2 == 0) || (iVar2 == 2)) && (*(short *)(param_1 + 0x5c) != 0)) {
    iVar2 = FUN_00552c91(**(undefined4 **)(param_1 + 0x58),0,&CSndVoice::RTTI_Type_Descriptor,
                         &CSndVoicePC3D::RTTI_Type_Descriptor,0);
    uVar1 = *(undefined4 *)(iVar2 + 8);
    puVar4 = local_24;
    uVar3 = *(undefined4 *)(*(int *)**(undefined4 **)(param_1 + 0x54) + 8);
    _AIL_WAV_info_8(uVar3,puVar4);
    uVar3 = __ftol(uVar3,puVar4,uStack_20,0);
    _AIL_set_3D_sample_playback_rate_8(uVar1,uVar3);
  }
  return;
}


