
/* ==== FUN_00413f90 @ 00413f90 ==== 
 * signature: undefined __register FUN_00413f90(int param_1)
 * body: 00413f90-00413f99
 */

void FUN_00413f90(int param_1)

{
  *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xfffe;
  return;
}


