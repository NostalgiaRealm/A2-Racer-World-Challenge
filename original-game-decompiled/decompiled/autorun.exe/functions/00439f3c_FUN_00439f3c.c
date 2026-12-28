
/* ==== FUN_00439f3c @ 00439f3c ==== 
 * signature: HWND __register FUN_00439f3c(void)
 * body: 00439f3c-00439fe8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HWND FUN_00439f3c(void)

{
  BOOL BVar1;
  HWND hWnd;
  undefined1 *dwNewLong;
  undefined4 in_stack_00000004;
  tagWNDCLASSA local_2c;
  
  _DAT_00449880 = DAT_0044a4d8;
  BVar1 = GetClassInfoA(DAT_0044a4d8,PTR_s_TPUtilWindow_00449894,&local_2c);
  if ((BVar1 == 0) || (local_2c.lpfnWndProc != DefWindowProcA)) {
    if (BVar1 != 0) {
      UnregisterClassA(PTR_s_TPUtilWindow_00449894,DAT_0044a4d8);
    }
    RegisterClassA((WNDCLASSA *)&DAT_00449870);
  }
  hWnd = CreateWindowExA(0x80,PTR_s_TPUtilWindow_00449894,"",0x80000000,0,0,0,0,(HWND)0x0,(HMENU)0x0
                         ,DAT_0044a4d8,(LPVOID)0x0);
  if (in_stack_00000004._2_2_ != 0) {
    dwNewLong = FUN_00439e80();
    SetWindowLongA(hWnd,-4,(LONG)dwNewLong);
  }
  return hWnd;
}


