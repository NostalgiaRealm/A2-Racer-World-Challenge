
/* ==== FUN_00422a2c @ 00422a2c ==== 
 * signature: HWND __register FUN_00422a2c(POINT * param_1)
 * body: 00422a2c-00422a57
 */

HWND FUN_00422a2c(POINT *param_1)

{
  HWND hWnd;
  undefined4 uVar1;
  
  hWnd = WindowFromPoint(*param_1);
  while ((hWnd != (HWND)0x0 && (uVar1 = FUN_00422a08(hWnd), (char)uVar1 == '\0'))) {
    hWnd = GetParent(hWnd);
  }
  return hWnd;
}


