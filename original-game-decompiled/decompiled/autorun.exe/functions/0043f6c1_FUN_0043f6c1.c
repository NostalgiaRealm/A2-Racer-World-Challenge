
/* ==== FUN_0043f6c1 @ 0043f6c1 ==== 
 * signature: undefined __register FUN_0043f6c1(int * param_1)
 * body: 0043f6c1-0043f6c3
 */

void FUN_0043f6c1(int *param_1)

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


