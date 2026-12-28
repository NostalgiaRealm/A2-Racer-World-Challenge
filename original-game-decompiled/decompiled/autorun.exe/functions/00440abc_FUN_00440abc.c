
/* ==== FUN_00440abc @ 00440abc ==== 
 * signature: undefined __register FUN_00440abc(int param_1)
 * body: 00440abc-00440adb
 */

void FUN_00440abc(int param_1)

{
  *(short *)(param_1 + 0x80) = *(short *)(param_1 + 0x80) + -1;
  if ((*(short *)(param_1 + 0x80) == 0) && ((*(byte *)(param_1 + 0x82) & 0x10) != 0)) {
    FUN_00440adc(param_1);
  }
  return;
}


