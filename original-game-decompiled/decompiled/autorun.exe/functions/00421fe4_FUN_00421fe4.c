
/* ==== FUN_00421fe4 @ 00421fe4 ==== 
 * signature: HWND __register FUN_00421fe4(void)
 * body: 00421fe4-00422009
 */

HWND FUN_00421fe4(void)

{
  HWND hWnd;
  HWND pHVar1;
  HWND pHVar2;
  int in_stack_00000004;
  
  pHVar2 = (HWND)FUN_0042aafc(*(int **)(in_stack_00000004 + -4));
  pHVar1 = pHVar2;
  while (hWnd = pHVar2, hWnd != (HWND)0x0) {
    pHVar2 = GetParent(hWnd);
    pHVar1 = hWnd;
  }
  return pHVar1;
}


