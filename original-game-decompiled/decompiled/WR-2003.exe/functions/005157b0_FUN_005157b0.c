
/* ==== FUN_005157b0 @ 005157b0 ==== 
 * signature: undefined FUN_005157b0(void)
 * body: 005157b0-005157e7
 */

void __fastcall FUN_005157b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0061ae90;
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0x18))(1);
    param_1[0x31] = 0;
  }
  FUN_004a4310();
  FUN_0049fe10();
  return;
}


