
/* ==== FUN_0042aa02 @ 0042aa02 ==== 
 * signature: undefined __register FUN_0042aa02(int param_1)
 * body: 0042aa02-0042aa03
 */

void FUN_0042aa02(int param_1)

{
  tagRECT tStack_14;
  
  FUN_00424444(param_1,&tStack_14.left);
  InflateRect(&tStack_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x24) + 0x14c),&tStack_14,-1);
  return;
}


