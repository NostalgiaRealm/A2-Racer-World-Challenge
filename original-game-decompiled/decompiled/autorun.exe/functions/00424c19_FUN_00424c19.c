
/* ==== FUN_00424c19 @ 00424c19 ==== 
 * signature: undefined __register FUN_00424c19(int param_1, short param_2)
 * body: 00424c19-00424c34
 */

void FUN_00424c19(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x68)) {
    *(short *)(param_1 + 0x68) = param_2;
    FUN_004259c8(param_1,0xb00f,0,0);
  }
  return;
}


