
/* ==== FUN_005c3f50 @ 005c3f50 ==== 
 * signature: undefined FUN_005c3f50(void)
 * body: 005c3f50-005c3f61
 */

undefined4 __fastcall FUN_005c3f50(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x100) >> 8),
                  *(int *)(*(int *)(param_1 + 0x100) + 0x1f8) != 0);
}


