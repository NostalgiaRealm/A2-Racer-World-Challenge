
/* ==== FUN_0043e6ad @ 0043e6ad ==== 
 * signature: undefined __register FUN_0043e6ad(int * param_1)
 * body: 0043e6ad-0043e70f
 */

void FUN_0043e6ad(int *param_1)

{
  HWND pHVar1;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  HMENU hMenu;
  
  if (*PTR_DAT_00449bd8 != '\0') {
    lParam = 0;
    wParam = 1;
    Msg = 0x80;
    pHVar1 = (HWND)FUN_0042aafc(param_1);
    SendMessageA(pHVar1,Msg,wParam,lParam);
  }
  if ((param_1[0x8c] != 0) && (*(char *)((int)param_1 + 0x217) != '\x01')) {
    hMenu = (HMENU)0x0;
    pHVar1 = (HWND)FUN_0042aafc(param_1);
    SetMenu(pHVar1,hMenu);
    FUN_00436514((int *)param_1[0x8c],0);
  }
  FUN_00429dec(param_1);
  return;
}


