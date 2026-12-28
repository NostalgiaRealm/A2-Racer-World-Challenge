
/* ==== FUN_005331c7 @ 005331c7 ==== 
 * signature: undefined FUN_005331c7(void)
 * body: 005331c7-00533224
 */

void __fastcall FUN_005331c7(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
    if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x28))(1);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}


