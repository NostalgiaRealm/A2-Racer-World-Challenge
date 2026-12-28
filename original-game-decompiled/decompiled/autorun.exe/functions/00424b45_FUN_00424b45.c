
/* ==== FUN_00424b45 @ 00424b45 ==== 
 * signature: uint __register FUN_00424b45(int param_1)
 * body: 00424b45-00424b4d
 */

uint FUN_00424b45(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x50)) ^ 1;
}


