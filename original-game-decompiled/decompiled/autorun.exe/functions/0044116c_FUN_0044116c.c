
/* ==== FUN_0044116c @ 0044116c ==== 
 * signature: undefined __register FUN_0044116c(void)
 * body: 0044116c-004411c7
 */

void FUN_0044116c(void)

{
  DWORD DVar1;
  
  if (DAT_0044a7e4 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_0044a7e4);
  }
  DAT_0044a7e4 = (HHOOK)0x0;
  if (DAT_0044a7e8 != (HANDLE)0x0) {
    SetEvent(DAT_0044a7e0);
    DVar1 = GetCurrentThreadId();
    if (DVar1 != DAT_0044a7dc) {
      WaitForSingleObject(DAT_0044a7e8,0xffffffff);
    }
    CloseHandle(DAT_0044a7e8);
    DAT_0044a7e8 = (HANDLE)0x0;
  }
  return;
}


