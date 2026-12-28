
/* ==== FUN_00410d70 @ 00410d70 ==== 
 * signature: undefined FUN_00410d70(void)
 * body: 00410d70-00410d80
 */

undefined4 __fastcall FUN_00410d70(int param_1)

{
  if (*(int *)(param_1 + 0x58) == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x54) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x54) + 0x30));
}


