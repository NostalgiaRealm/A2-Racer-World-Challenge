
/* ==== FUN_0044b300 @ 0044b300 ==== 
 * signature: undefined FUN_0044b300(void)
 * body: 0044b300-0044b32c
 */

undefined4 __thiscall FUN_0044b300(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0059da20(param_2);
  if (cVar1 != '\0') {
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x14))(param_2);
    }
    return 1;
  }
  return 0;
}


