
/* ==== FUN_004c962a @ 004c962a ==== 
 * signature: undefined FUN_004c962a(void)
 * body: 004c962a-004c962f
 */

void __fastcall FUN_004c962a(int param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(float *)(param_1 + 0x24) < *(float *)(param_1 + 0xc)) {
      FUN_004b1c00((*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10)) *
                   *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x10));
      FUN_004b1ca0((*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18)) *
                   *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18));
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_004b1940(1);
      }
      *(undefined1 *)(param_1 + 0x20) = 1;
      return;
    }
    FUN_004b1b70();
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


