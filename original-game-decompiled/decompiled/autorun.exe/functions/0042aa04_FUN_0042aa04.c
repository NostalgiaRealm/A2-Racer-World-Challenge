
/* ==== FUN_0042aa04 @ 0042aa04 ==== 
 * signature: undefined __register FUN_0042aa04(int param_1)
 * body: 0042aa04-0042aa3b
 */

void FUN_0042aa04(int param_1)

{
  tagRECT local_14;
  
  FUN_00424444(param_1,&local_14.left);
  InflateRect(&local_14,1,1);
  InvalidateRect(*(HWND *)(*(int *)(param_1 + 0x24) + 0x14c),&local_14,-1);
  return;
}


