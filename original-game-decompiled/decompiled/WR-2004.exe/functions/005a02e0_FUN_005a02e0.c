
/* ==== FUN_005a02e0 @ 005a02e0 ==== 
 * signature: undefined FUN_005a02e0(void)
 * body: 005a02e0-005a02fe
 */

void __fastcall FUN_005a02e0(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x100) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x100))(1);
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}


