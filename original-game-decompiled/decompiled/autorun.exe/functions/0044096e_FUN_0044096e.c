
/* ==== FUN_0044096e @ 0044096e ==== 
 * signature: undefined __register FUN_0044096e(int param_1, short param_2)
 * body: 0044096e-0044096f
 */

void FUN_0044096e(int param_1,short param_2)

{
  POINT Point;
  HWND hWnd;
  DWORD DVar1;
  DWORD DVar2;
  LPARAM lParam;
  uint uVar3;
  HCURSOR hCursor;
  undefined2 extraout_var;
  tagPOINT tStack_18;
  
  if (param_2 != *(short *)(param_1 + 0x38)) {
    *(short *)(param_1 + 0x38) = param_2;
    if (param_2 == 0) {
      GetCursorPos(&tStack_18);
      Point.y = tStack_18.y;
      Point.x = tStack_18.x;
      hWnd = WindowFromPoint(Point);
      if (hWnd != (HWND)0x0) {
        DVar1 = GetWindowThreadProcessId(hWnd,(LPDWORD)0x0);
        DVar2 = GetCurrentThreadId();
        if (DVar1 == DVar2) {
          lParam = FUN_00406a48((undefined2 *)&tStack_18);
          uVar3 = SendMessageA(hWnd,0x84,0,lParam);
          uVar3 = FUN_004069d0(uVar3,CONCAT22(extraout_var,0x200));
          SendMessageA(hWnd,0x20,(WPARAM)hWnd,uVar3);
          return;
        }
      }
    }
    hCursor = (HCURSOR)FUN_00440948(param_1,(int)param_2);
    SetCursor(hCursor);
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  return;
}


