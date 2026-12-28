
/* ==== FUN_004c5960 @ 004c5960 ==== 
 * signature: undefined FUN_004c5960(void)
 * body: 004c5960-004c59cf
 */

void __fastcall FUN_004c5960(int param_1)

{
  if (*(char *)(param_1 + 8) != '\0') {
    if (*(float *)(param_1 + 0x24) < *(float *)(param_1 + 0xc)) {
      FUN_004af030((*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10)) *
                   *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x10));
      FUN_004af0c0((*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18)) *
                   *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x18));
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_004aedb0(1);
      }
      *(undefined1 *)(param_1 + 0x20) = 1;
      return;
    }
    FUN_004aefc0();
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}


