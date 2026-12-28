
/* ==== FUN_0041fc04 @ 0041fc04 ==== 
 * signature: undefined __register FUN_0041fc04(int * param_1, char param_2)
 * body: 0041fc04-0041fc55
 */

void FUN_0041fc04(int *param_1,char param_2)

{
  bool bVar1;
  HWND pHVar2;
  uint uVar3;
  uint wParam;
  UINT Msg;
  int nIndex;
  LPARAM lParam;
  
  bVar1 = FUN_0042adf8((int)param_1);
  if (bVar1) {
    wParam = (uint)(param_2 != '\0');
    nIndex = -0x10;
    pHVar2 = (HWND)FUN_0042aafc(param_1);
    uVar3 = GetWindowLongA(pHVar2,nIndex);
    if ((uVar3 & 0xf) != wParam) {
      lParam = 1;
      Msg = 0xf4;
      pHVar2 = (HWND)FUN_0042aafc(param_1);
      SendMessageA(pHVar2,Msg,wParam,lParam);
    }
  }
  return;
}


