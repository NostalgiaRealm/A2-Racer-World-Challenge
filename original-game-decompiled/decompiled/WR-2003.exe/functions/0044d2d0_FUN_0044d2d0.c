
/* ==== FUN_0044d2d0 @ 0044d2d0 ==== 
 * signature: undefined FUN_0044d2d0(void)
 * body: 0044d2d0-0044d2fa
 */

undefined1 __thiscall FUN_0044d2d0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_005a4b60(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(param_2);
  }
  return 1;
}


