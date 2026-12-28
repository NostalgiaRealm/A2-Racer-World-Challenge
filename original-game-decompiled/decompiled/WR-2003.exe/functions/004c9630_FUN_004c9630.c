
/* ==== FUN_004c9630 @ 004c9630 ==== 
 * signature: undefined FUN_004c9630(void)
 * body: 004c9630-004c969f
 */

void __fastcall FUN_004c9630(int param_1)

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


