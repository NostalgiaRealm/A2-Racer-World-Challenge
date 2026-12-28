
/* ==== FUN_00440024 @ 00440024 ==== 
 * signature: undefined __register FUN_00440024(int * param_1, int param_2)
 * body: 00440024-004400b8
 */

void FUN_00440024(int *param_1,int param_2)

{
  HWND pHVar1;
  BOOL BVar2;
  int iVar3;
  int *piVar4;
  HWND hWndInsertAfter;
  int Y;
  int cx;
  int cy;
  WPARAM wParam;
  UINT UVar5;
  LPARAM lParam;
  
  if (((*(int *)(param_2 + 4) == 2) && (*(char *)((int)param_1 + 0x8b) != '\x01')) &&
     ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
    pHVar1 = (HWND)FUN_0042aafc(param_1);
    BVar2 = IsIconic(pHVar1);
    if ((BVar2 == 0) && (iVar3 = FUN_004293f4((int)param_1), 0 < iVar3)) {
      UVar5 = 7;
      cy = 0;
      cx = 0;
      Y = 0;
      iVar3 = 0;
      hWndInsertAfter = (HWND)0x0;
      pHVar1 = (HWND)FUN_0042aafc(param_1);
      SetWindowPos(pHVar1,hWndInsertAfter,iVar3,Y,cx,cy,UVar5);
      lParam = *(LPARAM *)(param_2 + 8);
      wParam = *(WPARAM *)(param_2 + 4);
      UVar5 = 0xa2;
      pHVar1 = (HWND)FUN_0042aafc(param_1);
      PostMessageA(pHVar1,UVar5,wParam,lParam);
      if (*(char *)((int)param_1 + 0x216) == '\0') {
        return;
      }
      piVar4 = (int *)FUN_00429408((int)param_1,0);
      FUN_00425068(piVar4,'\x01',-1);
      return;
    }
  }
  FUN_0043e620(param_1,param_2);
  return;
}


