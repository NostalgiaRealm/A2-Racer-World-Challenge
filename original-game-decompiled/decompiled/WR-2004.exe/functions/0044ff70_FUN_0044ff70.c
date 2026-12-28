
/* ==== FUN_0044ff70 @ 0044ff70 ==== 
 * signature: undefined FUN_0044ff70(void)
 * body: 0044ff70-0044ff9a
 */

undefined1 __thiscall FUN_0044ff70(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059da20(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x14))(param_2);
  }
  return 1;
}


