
/* ==== FUN_0058be50 @ 0058be50 ==== 
 * signature: undefined FUN_0058be50(void)
 * body: 0058be50-0058be73
 */

void __thiscall FUN_0058be50(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 0x10); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xd]) {
    (**(code **)(*piVar1 + 0x34))(param_2);
  }
  return;
}


