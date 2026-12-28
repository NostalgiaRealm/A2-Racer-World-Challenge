
/* ==== FUN_004d4900 @ 004d4900 ==== 
 * signature: undefined FUN_004d4900(void)
 * body: 004d4900-004d490b
 */

undefined4 __fastcall FUN_004d4900(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
}


