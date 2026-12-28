
/* ==== FUN_004b2ac0 @ 004b2ac0 ==== 
 * signature: undefined FUN_004b2ac0(void)
 * body: 004b2ac0-004b2b53
 */

undefined4 __thiscall FUN_004b2ac0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    uStack_c = *(undefined4 *)(param_1 + 0x90);
    _AIL_close_3D_listener_4();
    _AIL_close_3D_provider_4(*(undefined4 *)(param_1 + 0x78));
  }
  uStack_c = *(undefined4 *)(*(int *)(param_1 + 0x70) + param_2 * 4);
  *(undefined4 *)(param_1 + 0x78) = uStack_c;
  iVar1 = _AIL_open_3D_provider_4();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    return 0;
  }
  iVar1 = _AIL_3D_room_type_4(*(undefined4 *)(param_1 + 0x78));
  if (iVar1 == -1) {
    *(undefined1 *)(param_1 + 0x7c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  uStack_c = 0x10;
  _AIL_set_3D_provider_preference_12
            (*(undefined4 *)(param_1 + 0x78),s_Maximum_supported_samples_00635bcc,&uStack_c);
  uVar2 = _AIL_open_3D_listener_4(*(undefined4 *)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  return 1;
}


