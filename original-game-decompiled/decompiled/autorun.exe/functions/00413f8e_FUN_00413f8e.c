
/* ==== FUN_00413f8e @ 00413f8e ==== 
 * signature: undefined __register FUN_00413f8e(int param_1)
 * body: 00413f8e-00413f8f
 */

void FUN_00413f8e(int param_1)

{
  *(ushort *)(param_1 + 0x20) = *(ushort *)(param_1 + 0x20) & 0xfffe;
  return;
}


