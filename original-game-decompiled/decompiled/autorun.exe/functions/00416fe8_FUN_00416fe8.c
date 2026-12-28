
/* ==== FUN_00416fe8 @ 00416fe8 ==== 
 * signature: undefined4 __register FUN_00416fe8(int param_1)
 * body: 00416fe8-00416fee
 */

undefined4 FUN_00416fe8(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1c));
}


