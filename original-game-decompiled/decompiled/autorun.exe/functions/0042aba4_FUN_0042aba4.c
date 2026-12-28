
/* ==== FUN_0042aba4 @ 0042aba4 ==== 
 * signature: undefined __register FUN_0042aba4(int * param_1, LPPOINT param_2)
 * body: 0042aba4-0042abc3
 */

void FUN_0042aba4(int *param_1,LPPOINT param_2)

{
  HWND hWnd;
  
  param_2->x = 0;
  param_2->y = 0;
  hWnd = (HWND)FUN_0042aafc(param_1);
  ClientToScreen(hWnd,param_2);
  return;
}


