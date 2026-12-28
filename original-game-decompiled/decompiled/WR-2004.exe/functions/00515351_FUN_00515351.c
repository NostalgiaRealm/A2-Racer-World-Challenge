
/* ==== FUN_00515351 @ 00515351 ==== 
 * signature: undefined FUN_00515351(void)
 * body: 00515351-005154dd
 */

void __fastcall FUN_00515351(undefined4 *param_1)

{
  int local_8;
  
  *param_1 = &PTR_FUN_0060f504;
  for (local_8 = 0; local_8 < 9; local_8 = local_8 + 1) {
    if (param_1[local_8 + 8] != 0) {
      if ((int *)param_1[local_8 + 8] != (int *)0x0) {
        (**(code **)(*(int *)param_1[local_8 + 8] + 4))(1);
      }
      param_1[local_8 + 8] = 0;
    }
  }
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_0048b790();
  FUN_00533230();
  FUN_004ff7f0(param_1 + 2);
  FUN_004ff7f0(param_1 + 3);
  FUN_004ff7f0(param_1 + 4);
  FUN_004ff7f0(param_1 + 5);
  FUN_004ff7f0(param_1 + 6);
  FUN_004ff7f0(param_1 + 7);
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_004ff750();
  return;
}


