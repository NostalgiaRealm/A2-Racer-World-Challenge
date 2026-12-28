
/* ==== FUN_005dca90 @ 005dca90 ==== 
 * signature: undefined FUN_005dca90(void)
 * body: 005dca90-005dcabf
 */

void __fastcall FUN_005dca90(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != param_1 + 3) {
    if (puVar1 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar1);
    }
    param_1[2] = 0;
    *param_1 = 0;
  }
  param_1[1] = 0;
  return;
}


