
/* ==== FUN_0044bb00 @ 0044bb00 ==== 
 * signature: undefined FUN_0044bb00(void)
 * body: 0044bb00-0044bb2a
 */

undefined1 __thiscall FUN_0044bb00(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059da20(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(param_2);
  }
  return 1;
}


