
/* ==== FUN_0043e3c2 @ 0043e3c2 ==== 
 * signature: undefined __register FUN_0043e3c2(int * param_1, int param_2)
 * body: 0043e3c2-0043e43c
 */

void FUN_0043e3c2(int *param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  HDC hDC;
  HICON hIcon;
  tagPAINTSTRUCT *ptVar3;
  tagPAINTSTRUCT tStack_48;
  
  ptVar3 = &tStack_48;
  pHVar1 = (HWND)FUN_0042aafc(param_1);
  BVar2 = IsIconic(pHVar1);
  if (BVar2 == 0) {
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 0x100;
    FUN_00428b2c(param_1,param_2);
    *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfeff;
  }
  else {
    pHVar1 = (HWND)FUN_0042aafc(param_1);
    hDC = BeginPaint(pHVar1,ptVar3);
    ptVar3 = &tStack_48;
    hIcon = (HICON)FUN_0043e244((int)param_1);
    DrawIcon(hDC,0,0,hIcon);
    pHVar1 = (HWND)FUN_0042aafc(param_1);
    EndPaint(pHVar1,ptVar3);
  }
  return;
}


