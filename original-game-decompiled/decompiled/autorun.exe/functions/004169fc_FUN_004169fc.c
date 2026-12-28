
/* ==== FUN_004169fc @ 004169fc ==== 
 * signature: undefined4 __register FUN_004169fc(int param_1)
 * body: 004169fc-00416a02
 */

undefined4 FUN_004169fc(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x18));
}


