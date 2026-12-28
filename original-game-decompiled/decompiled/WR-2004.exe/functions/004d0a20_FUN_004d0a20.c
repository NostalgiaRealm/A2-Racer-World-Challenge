
/* ==== FUN_004d0a20 @ 004d0a20 ==== 
 * signature: undefined FUN_004d0a20(void)
 * body: 004d0a20-004d0a2b
 */

undefined4 __fastcall FUN_004d0a20(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
}


