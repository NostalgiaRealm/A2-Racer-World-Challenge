
/* ==== FUN_004c9880 @ 004c9880 ==== 
 * signature: undefined FUN_004c9880(void)
 * body: 004c9880-004c98a8
 */

void __fastcall FUN_004c9880(int param_1)

{
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (*(int *)(param_1 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_004b1b70();
      return;
    }
    if (*(int *)(param_1 + 0x10) == 2) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_004b1b70();
      return;
    }
  }
  return;
}


