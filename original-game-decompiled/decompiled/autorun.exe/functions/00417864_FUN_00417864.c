
/* ==== FUN_00417864 @ 00417864 ==== 
 * signature: undefined __register FUN_00417864(int param_1)
 * body: 00417864-00417881
 */

void FUN_00417864(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a660);
  }
  return;
}


