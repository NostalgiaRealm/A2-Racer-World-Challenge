
/* ==== FUN_005c8b90 @ 005c8b90 ==== 
 * signature: undefined FUN_005c8b90(void)
 * body: 005c8b90-005c8bf1
 */

void __fastcall FUN_005c8b90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00614304;
  if (param_1[0x1c] != 0) {
    thunk_FUN_00479b20(param_1[0x1c]);
    param_1[0x1c] = 0;
  }
  if (param_1[0x2e] != 0) {
    thunk_FUN_00479b20(param_1[0x2e]);
    param_1[0x2e] = 0;
  }
  if (param_1[0x40] != 0) {
    thunk_FUN_00479b20(param_1[0x40]);
    param_1[0x40] = 0;
  }
  FUN_005ccec0();
  return;
}


