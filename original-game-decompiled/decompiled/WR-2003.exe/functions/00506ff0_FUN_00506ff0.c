
/* ==== FUN_00506ff0 @ 00506ff0 ==== 
 * signature: undefined FUN_00506ff0(void)
 * body: 00506ff0-0050700b
 */

void __fastcall FUN_00506ff0(int param_1)

{
  char cVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))();
    if (cVar1 == '\0') {
      FUN_00506fa0();
    }
  }
  return;
}


