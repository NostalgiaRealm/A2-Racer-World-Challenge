
/* ==== FUN_004c6b30 @ 004c6b30 ==== 
 * signature: undefined FUN_004c6b30(void)
 * body: 004c6b30-004c6b54
 */

void __fastcall FUN_004c6b30(int param_1)

{
  if (*(char *)(param_1 + 0x34) != '\0') {
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x60))(0xbf800000,1);
    }
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  return;
}


