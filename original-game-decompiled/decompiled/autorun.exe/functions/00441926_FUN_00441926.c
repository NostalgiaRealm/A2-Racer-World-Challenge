
/* ==== FUN_00441926 @ 00441926 ==== 
 * signature: undefined __register FUN_00441926(void)
 * body: 00441926-00441927
 */

void FUN_00441926(void)

{
  HDC hDC;
  HICON hIcon;
  int in_stack_00000004;
  tagPAINTSTRUCT tStack_44;
  
  hDC = BeginPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x24),&tStack_44);
  hIcon = (HICON)FUN_00442010(*(int *)(in_stack_00000004 + -4));
  DrawIcon(hDC,0,0,hIcon);
  EndPaint(*(HWND *)(*(int *)(in_stack_00000004 + -4) + 0x24),&tStack_44);
  return;
}


