
/* ==== FUN_0051a22e @ 0051a22e ==== 
 * signature: undefined FUN_0051a22e(void)
 * body: 0051a22e-0051a360
 */

void __fastcall FUN_0051a22e(undefined4 *param_1)

{
  int local_8;
  
  *param_1 = &PTR_FUN_0061b4c8;
  for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
    if (param_1[local_8 + 8] != 0) {
      if ((int *)param_1[local_8 + 8] != (int *)0x0) {
        (**(code **)(*(int *)param_1[local_8 + 8] + 4))(1);
      }
      param_1[local_8 + 8] = 0;
    }
  }
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_004e1fc0();
  FUN_00537ec0();
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_0041bad0();
  FUN_00504220();
  return;
}


