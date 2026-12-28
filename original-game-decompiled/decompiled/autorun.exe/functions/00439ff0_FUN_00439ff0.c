
/* ==== FUN_00439ff0 @ 00439ff0 ==== 
 * signature: undefined __register FUN_00439ff0(HWND param_1)
 * body: 00439ff0-0043a015
 */

void FUN_00439ff0(HWND param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)GetWindowLongA(param_1,-4);
  DestroyWindow(param_1);
  if (pcVar1 != DefWindowProcA) {
    FUN_00439f18((int)pcVar1);
  }
  return;
}


