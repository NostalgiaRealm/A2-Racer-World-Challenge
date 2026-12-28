
/* ==== FUN_00502440 @ 00502440 ==== 
 * signature: undefined FUN_00502440(void)
 * body: 00502440-0050245c
 */

void __fastcall FUN_00502440(int param_1)

{
  char cVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))();
    if (cVar1 == '\0') {
      FUN_005023f0();
      return;
    }
  }
  return;
}


