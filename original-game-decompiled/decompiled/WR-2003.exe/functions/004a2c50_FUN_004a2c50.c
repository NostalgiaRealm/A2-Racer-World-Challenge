
/* ==== FUN_004a2c50 @ 004a2c50 ==== 
 * signature: undefined FUN_004a2c50(void)
 * body: 004a2c50-004a2c8e
 */

undefined4 __fastcall FUN_004a2c50(int param_1)

{
  char cVar1;
  
  if ((*(uint *)(param_1 + 8) >> 2 & 1) != 0) {
    if (*(int **)(param_1 + 0x88) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x88) + 0xc))();
      if (cVar1 != '\0') {
        return 1;
      }
    }
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x1c))();
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


