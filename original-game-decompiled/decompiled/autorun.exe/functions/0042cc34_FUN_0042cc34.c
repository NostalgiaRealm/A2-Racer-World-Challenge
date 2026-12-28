
/* ==== FUN_0042cc34 @ 0042cc34 ==== 
 * signature: undefined __register FUN_0042cc34(int param_1)
 * body: 0042cc34-0042cc47
 */

void FUN_0042cc34(int param_1)

{
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  if (*(int *)(param_1 + 0x6c) < 1) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_0042e414(param_1);
  }
  return;
}


