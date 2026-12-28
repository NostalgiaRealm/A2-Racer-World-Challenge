
/* ==== FUN_00441678 @ 00441678 ==== 
 * signature: undefined __register FUN_00441678(int param_1, int param_2)
 * body: 00441678-004416d7
 */

void FUN_00441678(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x38)) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x3c)) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (param_2 == *(int *)(DAT_0044a7cc + 0x58)) {
    *(undefined4 *)(DAT_0044a7cc + 0x58) = 0;
  }
  if (param_2 == *(int *)(DAT_0044a7cc + 0x5c)) {
    *(undefined4 *)(DAT_0044a7cc + 0x5c) = 0;
    *(undefined4 *)(DAT_0044a7cc + 0x60) = 0;
  }
  if (param_2 == *(int *)(DAT_0044a7cc + 0x6c)) {
    *(undefined4 *)(DAT_0044a7cc + 0x6c) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x50)) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  FUN_00440554(DAT_0044a7cc);
  return;
}


