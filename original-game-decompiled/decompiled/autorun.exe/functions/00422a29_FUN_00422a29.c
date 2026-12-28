
/* ==== FUN_00422a29 @ 00422a29 ==== 
 * signature: HWND __register FUN_00422a29(POINT * param_1)
 * body: 00422a29-00422a2b
 */

HWND FUN_00422a29(POINT *param_1)

{
  HWND hWnd;
  undefined4 uVar1;
  
  hWnd = WindowFromPoint(*param_1);
  while ((hWnd != (HWND)0x0 && (uVar1 = FUN_00422a08(hWnd), (char)uVar1 == '\0'))) {
    hWnd = GetParent(hWnd);
  }
  return hWnd;
}


