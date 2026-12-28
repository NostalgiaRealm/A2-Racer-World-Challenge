
/* ==== FUN_00422140 @ 00422140 ==== 
 * signature: HWND __register FUN_00422140(void)
 * body: 00422140-00422157
 */

HWND FUN_00422140(void)

{
  HWND hWnd;
  
  hWnd = FUN_00439f3c();
  SetCapture(hWnd);
  return hWnd;
}


