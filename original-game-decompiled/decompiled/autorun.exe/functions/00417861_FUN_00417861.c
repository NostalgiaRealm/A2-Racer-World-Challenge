
/* ==== FUN_00417861 @ 00417861 ==== 
 * signature: undefined __register FUN_00417861(int param_1)
 * body: 00417861-00417863
 */

void FUN_00417861(int param_1)

{
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfd;
    SelectObject(*(HDC *)(param_1 + 4),DAT_0044a660);
  }
  return;
}


