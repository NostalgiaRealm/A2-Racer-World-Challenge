
/* ==== FUN_004a07c0 @ 004a07c0 ==== 
 * signature: undefined FUN_004a07c0(void)
 * body: 004a07c0-004a07fe
 */

undefined4 __fastcall FUN_004a07c0(int param_1)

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


