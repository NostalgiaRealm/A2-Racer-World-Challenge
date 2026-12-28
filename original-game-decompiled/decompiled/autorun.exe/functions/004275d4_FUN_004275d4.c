
/* ==== FUN_004275d4 @ 004275d4 ==== 
 * signature: undefined __register FUN_004275d4(int param_1)
 * body: 004275d4-004275f0
 */

void FUN_004275d4(int param_1)

{
  *(short *)(param_1 + 0x120) = *(short *)(param_1 + 0x120) + -1;
  if ((*(short *)(param_1 + 0x120) == 0) && ((*(byte *)(param_1 + 0x44) & 0x10) != 0)) {
    FUN_004275f4((int *)param_1);
  }
  return;
}


