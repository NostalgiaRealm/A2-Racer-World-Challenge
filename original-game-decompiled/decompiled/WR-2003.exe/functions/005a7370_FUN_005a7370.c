
/* ==== FUN_005a7370 @ 005a7370 ==== 
 * signature: undefined FUN_005a7370(void)
 * body: 005a7370-005a738e
 */

void __fastcall FUN_005a7370(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x100) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x100))(1);
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}


