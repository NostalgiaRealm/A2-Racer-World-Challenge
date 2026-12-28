
/* ==== FUN_00537e53 @ 00537e53 ==== 
 * signature: undefined FUN_00537e53(void)
 * body: 00537e53-00537eb0
 */

void __fastcall FUN_00537e53(int param_1)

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


