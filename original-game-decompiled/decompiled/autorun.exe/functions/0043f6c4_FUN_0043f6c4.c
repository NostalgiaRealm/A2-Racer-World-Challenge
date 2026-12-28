
/* ==== FUN_0043f6c4 @ 0043f6c4 ==== 
 * signature: undefined __register FUN_0043f6c4(int * param_1)
 * body: 0043f6c4-0043f6de
 */

void FUN_0043f6c4(int *param_1)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  lParam = 0;
  wParam = 0;
  Msg = 0xb021;
  hWnd = (HWND)FUN_0042aafc(param_1);
  PostMessageA(hWnd,Msg,wParam,lParam);
  return;
}


