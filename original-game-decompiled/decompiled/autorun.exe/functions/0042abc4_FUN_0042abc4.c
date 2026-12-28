
/* ==== FUN_0042abc4 @ 0042abc4 ==== 
 * signature: undefined __register FUN_0042abc4(int * param_1, LPRECT param_2)
 * body: 0042abc4-0042abda
 */

void FUN_0042abc4(int *param_1,LPRECT param_2)

{
  HWND hWnd;
  
  hWnd = (HWND)FUN_0042aafc(param_1);
  GetClientRect(hWnd,param_2);
  return;
}


