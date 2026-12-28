
/* ==== FUN_004a3fe0 @ 004a3fe0 ==== 
 * signature: undefined FUN_004a3fe0(void)
 * body: 004a3fe0-004a4053
 */

void __fastcall FUN_004a3fe0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00618518;
  *(undefined4 *)(param_1[0x28] + 4) = 0;
  if (param_1[0x2a] != 0) {
    FUN_00423dd0(param_1[0x2a]);
  }
  param_1[0x22] = &PTR_FUN_00618504;
  if ((undefined4 *)param_1[0x25] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x25])(1);
    param_1[0x25] = 0;
  }
  *(undefined4 *)(param_1[0x27] + 0x34) = 0;
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))(1);
  }
  FUN_0049fe10();
  return;
}


