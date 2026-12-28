
/* ==== FUN_004410f5 @ 004410f5 ==== 
 * signature: undefined __register FUN_004410f5(undefined4 param_1, undefined4 param_2, DWORD param_3)
 * body: 004410f5-004410f7
 */

void FUN_004410f5(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  DWORD dwThreadId;
  DWORD DStack_4;
  
  if (*(char *)(DAT_0044a7c8 + 0x95) == '\0') {
    DStack_4 = param_3;
    if (DAT_0044a7e4 == (HHOOK)0x0) {
      dwThreadId = GetCurrentThreadId();
      DAT_0044a7e4 = SetWindowsHookExA(3,FUN_004410b4,(HINSTANCE)0x0,dwThreadId);
    }
    if (DAT_0044a7e0 == (HANDLE)0x0) {
      DAT_0044a7e0 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    }
    if (DAT_0044a7e8 == (HANDLE)0x0) {
      DAT_0044a7e8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,1000,FUN_00441058,(LPVOID)0x0,0,
                                  &DStack_4);
    }
  }
  return;
}


