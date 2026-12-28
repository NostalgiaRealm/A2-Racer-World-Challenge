
/* ==== FUN_0042c4ec @ 0042c4ec ==== 
 * signature: undefined __register FUN_0042c4ec(int * param_1, int param_2)
 * body: 0042c4ec-0042c509
 */

void FUN_0042c4ec(int *param_1,int param_2)

{
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 0x100;
  FUN_00428b2c(param_1,param_2);
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfeff;
  return;
}


