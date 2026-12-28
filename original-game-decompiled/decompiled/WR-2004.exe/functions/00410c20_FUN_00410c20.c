
/* ==== FUN_00410c20 @ 00410c20 ==== 
 * signature: undefined FUN_00410c20(void)
 * body: 00410c20-00410c30
 */

undefined4 __fastcall FUN_00410c20(int param_1)

{
  if (*(int *)(param_1 + 0x58) == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x54) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x30));
}


