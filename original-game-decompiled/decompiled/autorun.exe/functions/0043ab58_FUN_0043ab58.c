
/* ==== FUN_0043ab58 @ 0043ab58 ==== 
 * signature: uint __register FUN_0043ab58(int param_1)
 * body: 0043ab58-0043ab63
 */

uint FUN_0043ab58(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 4) + 0x1f8)) ^ 1;
}


