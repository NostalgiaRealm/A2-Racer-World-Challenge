
/* ==== FUN_004178a4 @ 004178a4 ==== 
 * signature: undefined __register FUN_004178a4(int param_1)
 * body: 004178a4-004178c1
 */

void FUN_004178a4(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a65c);
  }
  return;
}


