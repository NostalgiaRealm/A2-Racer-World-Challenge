
/* ==== FUN_005b87d0 @ 005b87d0 ==== 
 * signature: undefined FUN_005b87d0(void)
 * body: 005b87d0-005b87e1
 */

undefined4 __fastcall FUN_005b87d0(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x100) >> 8),
                  *(int *)(*(int *)(param_1 + 0x100) + 0x1f8) != 0);
}


