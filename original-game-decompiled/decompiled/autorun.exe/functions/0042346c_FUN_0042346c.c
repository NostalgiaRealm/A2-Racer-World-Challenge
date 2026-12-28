
/* ==== FUN_0042346c @ 0042346c ==== 
 * signature: HANDLE __register FUN_0042346c(POINT * param_1)
 * body: 0042346c-0042349d
 */

HANDLE FUN_0042346c(POINT *param_1)

{
  HWND hWnd;
  HANDLE pvVar1;
  
  hWnd = WindowFromPoint(*param_1);
  pvVar1 = (HANDLE)0x0;
  while ((hWnd != (HWND)0x0 && (pvVar1 = FUN_00421c54(hWnd), pvVar1 == (HANDLE)0x0))) {
    hWnd = GetParent(hWnd);
  }
  return pvVar1;
}


