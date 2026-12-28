
/* ==== FUN_00451b70 @ 00451b70 ==== 
 * signature: undefined FUN_00451b70(void)
 * body: 00451b70-00451ba7
 */

undefined1 __thiscall FUN_00451b70(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059da20(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x14))(param_2);
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(param_2);
  }
  return 1;
}


