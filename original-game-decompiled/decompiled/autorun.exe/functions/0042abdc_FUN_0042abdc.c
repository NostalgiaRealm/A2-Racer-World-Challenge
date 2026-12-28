
/* ==== FUN_0042abdc @ 0042abdc ==== 
 * signature: undefined __register FUN_0042abdc(int * param_1)
 * body: 0042abdc-0042ac19
 */

void FUN_0042abdc(int *param_1)

{
  bool bVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    bVar1 = FUN_0042adf8((int)param_1);
    if (bVar1) {
      uFlags = 0x16;
      cy = param_1[0xf];
      cx = param_1[0xe];
      Y = 0;
      X = 0;
      hWndInsertAfter = (HWND)0x0;
      hWnd = (HWND)FUN_0042aafc(param_1);
      SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
      FUN_00402f3c(param_1,extraout_EDX,extraout_ECX);
    }
  }
  return;
}


