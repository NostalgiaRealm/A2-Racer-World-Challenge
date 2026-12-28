
/* ==== FUN_005c5f60 @ 005c5f60 ==== 
 * signature: undefined FUN_005c5f60(void)
 * body: 005c5f60-005c5f6d
 */

undefined4 __fastcall FUN_005c5f60(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x10);
  }
  return 0;
}


