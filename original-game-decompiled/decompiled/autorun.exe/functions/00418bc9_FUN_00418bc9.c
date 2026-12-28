
/* ==== FUN_00418bc9 @ 00418bc9 ==== 
 * signature: undefined __register FUN_00418bc9(int param_1)
 * body: 00418bc9-00418bcb
 */

void FUN_00418bc9(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 1;
  if (*(short *)(param_1 + 10) != 0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
  }
  return;
}


