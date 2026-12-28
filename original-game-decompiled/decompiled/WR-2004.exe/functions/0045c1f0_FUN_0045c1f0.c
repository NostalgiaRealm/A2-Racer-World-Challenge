
/* ==== FUN_0045c1f0 @ 0045c1f0 ==== 
 * signature: undefined FUN_0045c1f0(void)
 * body: 0045c1f0-0045c2fc
 */

HWND __thiscall FUN_0045c1f0(int param_1,int param_2)

{
  HWND hWndParent;
  HWND pHVar1;
  DWORD dwStyle;
  DWORD dwStyle_00;
  tagRECT local_10;
  
  local_10.right = *(int *)(param_1 + 0x14);
  local_10.bottom = *(int *)(param_1 + 0x1c);
  local_10.left = 0;
  local_10.top = 0;
  AdjustWindowRect(&local_10,*(DWORD *)(param_1 + 0x2c),*(BOOL *)(DAT_00655eb0 + 0x1c));
  dwStyle = 0x40000000;
  if ((*(char *)(DAT_00655eb0 + 0x24) == '\0') || (*(int *)(DAT_00655eb0 + 0x20) == 0)) {
    dwStyle_00 = *(DWORD *)(param_1 + 0x2c);
    dwStyle = 0x50000000;
  }
  else {
    dwStyle_00 = 0x80000000;
  }
  hWndParent = CreateWindowExA(0,s_NetImmerse_Application_0062f998,*(LPCSTR *)(param_1 + 0x10),
                               dwStyle_00,0,0,local_10.right - local_10.left,
                               local_10.bottom - local_10.top,(HWND)0x0,(HMENU)0x0,DAT_00655eb4,
                               (LPVOID)0x0);
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0045c010();
  }
  pHVar1 = CreateWindowExA(0,s_NetImmerse_Application_0062f998,(LPCSTR)0x0,dwStyle,0,0,
                           *(int *)(param_1 + 0x14),*(int *)(param_1 + 0x1c),hWndParent,(HMENU)0x0,
                           DAT_00655eb4,(LPVOID)0x0);
  ShowWindow(hWndParent,param_2);
  UpdateWindow(hWndParent);
  *(HWND *)(param_1 + 4) = hWndParent;
  *(HWND *)(param_1 + 8) = pHVar1;
  return hWndParent;
}


