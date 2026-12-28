
/* ==== FUN_0043dfc9 @ 0043dfc9 ==== 
 * signature: undefined __register FUN_0043dfc9(int * param_1)
 * body: 0043dfc9-0043dfcb
 */

void FUN_0043dfc9(int *param_1)

{
  HWND pHVar1;
  HWND pHVar2;
  
  if (((int *)param_1[0x82] != (int *)0x0) && (param_1[0x8e] == 0)) {
    param_1 = (int *)param_1[0x82];
  }
  pHVar1 = (HWND)FUN_0042aafc(param_1);
  SetFocus(pHVar1);
  pHVar1 = (HWND)FUN_0042aafc(param_1);
  pHVar2 = GetFocus();
  if (pHVar1 == pHVar2) {
    FUN_004259c8((int)param_1,0xb029,0,0);
  }
  return;
}


