
/* ==== FUN_00428750 @ 00428750 ==== 
 * signature: undefined FUN_00428750(void)
 * body: 00428750-004287c2
 */

void __thiscall FUN_00428750(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x74) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x74) + 0x78) = *(undefined4 *)(param_2 + 0x78);
  }
  if (*(int *)(param_2 + 0x78) == 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x74);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x78) + 0x74) = *(undefined4 *)(param_2 + 0x74);
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x20) + 0xc) = *(undefined4 *)(param_2 + 0x24);
  }
  if (*(int *)(param_2 + 0x24) == 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x24) = *(undefined4 *)(param_2 + 0x20);
  }
  else {
    *(undefined4 *)(*(int *)(param_2 + 0x24) + 8) = *(undefined4 *)(param_2 + 0x20);
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x3c) + 0xc) = *(undefined4 *)(param_2 + 0x40);
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 8) = *(undefined4 *)(param_2 + 0x3c);
    return;
  }
  *(undefined4 *)(*(int *)(param_2 + 0x44) + 0x24) = *(undefined4 *)(param_2 + 0x3c);
  return;
}


