
/* ==== FUN_00426730 @ 00426730 ==== 
 * signature: undefined FUN_00426730(void)
 * body: 00426730-00426754
 */

void __fastcall FUN_00426730(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
    return;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24) = *(undefined4 *)(param_1 + 8);
  return;
}


