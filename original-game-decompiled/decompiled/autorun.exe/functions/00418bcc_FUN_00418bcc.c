
/* ==== FUN_00418bcc @ 00418bcc ==== 
 * signature: undefined __register FUN_00418bcc(int param_1)
 * body: 00418bcc-00418be3
 */

void FUN_00418bcc(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 1;
  if (*(short *)(param_1 + 10) != 0) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0xc),param_1);
  }
  return;
}


