
/* ==== FUN_0042ec98 @ 0042ec98 ==== 
 * signature: undefined __register FUN_0042ec98(undefined4 param_1, HWND param_2)
 * body: 0042ec98-0042ecbc
 */

void FUN_0042ec98(undefined4 param_1,HWND param_2)

{
  HWND pHVar1;
  
  pHVar1 = (HWND)FUN_0042ec1c();
  if (param_2 != pHVar1) {
    if (param_2 == (HWND)0x0) {
      ReleaseCapture();
    }
    else {
      SetCapture(param_2);
    }
  }
  return;
}


