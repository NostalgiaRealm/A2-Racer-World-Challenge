
/* ==== FUN_00458750 @ 00458750 ==== 
 * signature: undefined FUN_00458750(void)
 * body: 00458750-0045877a
 */

undefined1 __thiscall FUN_00458750(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059da20(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(param_2);
  }
  return 1;
}


