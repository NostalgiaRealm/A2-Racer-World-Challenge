
/* ==== FUN_00533193 @ 00533193 ==== 
 * signature: undefined FUN_00533193(void)
 * body: 00533193-005331c6
 */

void __fastcall FUN_00533193(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    thunk_FUN_00480530();
    uVar1 = FUN_00493350();
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))(uVar1);
  }
  return;
}


