
/* ==== FUN_00424b3a @ 00424b3a ==== 
 * signature: uint __register FUN_00424b3a(int param_1)
 * body: 00424b3a-00424b44
 */

uint FUN_00424b3a(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x8a)) ^ 1;
}


