
/* ==== FUN_0044caa0 @ 0044caa0 ==== 
 * signature: undefined FUN_0044caa0(void)
 * body: 0044caa0-0044cacc
 */

undefined4 __thiscall FUN_0044caa0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_005a4b60(param_2);
  if (cVar1 != '\0') {
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x14))(param_2);
    }
    return 1;
  }
  return 0;
}


