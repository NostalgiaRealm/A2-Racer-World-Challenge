
/* ==== FUN_004d2ee0 @ 004d2ee0 ==== 
 * signature: undefined FUN_004d2ee0(void)
 * body: 004d2ee0-004d2f17
 */

undefined4 __fastcall FUN_004d2ee0(int param_1)

{
  if (*(int *)(param_1 + 0xa0) == 0) {
    return 0;
  }
  if (1.0 <= *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x240) + 0x260)) {
    return 1;
  }
  return 0;
}


