
/* ==== FUN_0045a040 @ 0045a040 ==== 
 * signature: undefined FUN_0045a040(void)
 * body: 0045a040-0045a06a
 */

undefined1 __thiscall FUN_0045a040(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_005a4b60(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(param_2);
  }
  return 1;
}


