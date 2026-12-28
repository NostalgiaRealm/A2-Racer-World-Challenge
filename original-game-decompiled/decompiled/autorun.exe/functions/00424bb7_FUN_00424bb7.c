
/* ==== FUN_00424bb7 @ 00424bb7 ==== 
 * signature: undefined __register FUN_00424bb7(int param_1, int param_2)
 * body: 00424bb7-00424bb7
 */

void FUN_00424bb7(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x60)) {
    *(int *)(param_1 + 0x60) = param_2;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    FUN_004259c8(param_1,0xb00d,0,0);
  }
  return;
}


