
/* ==== FUN_004b5710 @ 004b5710 ==== 
 * signature: undefined FUN_004b5710(void)
 * body: 004b5710-004b575f
 */

void __fastcall FUN_004b5710(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    _AIL_close_3D_provider_4(*(int *)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    _AIL_close_3D_listener_4(*(int *)(param_1 + 0x90));
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    _AIL_close_digital_driver_4(*(int *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  _AIL_shutdown_0();
  return;
}


