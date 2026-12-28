
/* ==== FUN_004c5ba0 @ 004c5ba0 ==== 
 * signature: undefined FUN_004c5ba0(void)
 * body: 004c5ba0-004c5bc8
 */

void __fastcall FUN_004c5ba0(int param_1)

{
  if (*(char *)(param_1 + 0xc) != '\0') {
    if (*(int *)(param_1 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_004aefc0();
      return;
    }
    if (*(int *)(param_1 + 0x10) == 2) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_004aefc0();
      return;
    }
  }
  return;
}


