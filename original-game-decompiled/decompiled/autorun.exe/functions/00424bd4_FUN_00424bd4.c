
/* ==== FUN_00424bd4 @ 00424bd4 ==== 
 * signature: uint __register FUN_00424bd4(int param_1)
 * body: 00424bd4-00424bd9
 */

uint FUN_00424bd4(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x4a)) ^ 1;
}


