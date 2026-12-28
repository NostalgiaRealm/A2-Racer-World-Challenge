
/* ==== FUN_0042aa79 @ 0042aa79 ==== 
 * signature: undefined __register FUN_0042aa79(int * param_1)
 * body: 0042aa79-0042aa7b
 */

void FUN_0042aa79(int *param_1)

{
  int *piVar1;
  HWND hWnd;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_0043a164(param_1);
  if (piVar1 != (int *)0x0) {
    FUN_0043dd14(piVar1,param_1,extraout_ECX);
    return;
  }
  if (param_1[0x59] == 0) {
    FUN_0043a18c(param_1);
  }
  else {
    hWnd = (HWND)FUN_0042aafc(param_1);
    SetFocus(hWnd);
  }
  return;
}


