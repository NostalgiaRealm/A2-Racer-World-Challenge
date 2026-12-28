
/* ==== FUN_004509c0 @ 004509c0 ==== 
 * signature: undefined FUN_004509c0(void)
 * body: 004509c0-004509ea
 */

undefined1 __thiscall FUN_004509c0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_005a4b60(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x14))(param_2);
  }
  return 1;
}


