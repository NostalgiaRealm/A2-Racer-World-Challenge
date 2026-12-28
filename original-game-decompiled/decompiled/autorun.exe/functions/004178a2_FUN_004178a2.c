
/* ==== FUN_004178a2 @ 004178a2 ==== 
 * signature: undefined __register FUN_004178a2(int param_1)
 * body: 004178a2-004178a3
 */

void FUN_004178a2(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf7;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a65c);
  }
  return;
}


