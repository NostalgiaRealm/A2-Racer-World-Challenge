
/* ==== FUN_00510a60 @ 00510a60 ==== 
 * signature: undefined FUN_00510a60(void)
 * body: 00510a60-00510a96
 */

void __fastcall FUN_00510a60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0060eebc;
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 0x18))(1);
    param_1[0x31] = 0;
  }
  FUN_004a1eb0();
  FUN_0049d750();
  return;
}


