
/* ==== FUN_0055bb96 @ 0055bb96 ==== 
 * signature: undefined FUN_0055bb96(void)
 * body: 0055bb96-0055bc1e
 */

int FUN_0055bb96(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_006666dc == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_006666dc = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_006666dc != (FARPROC)0x0) {
        DAT_006666e0 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_006666e4 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0055bbe5;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0055bbe5:
    if (DAT_006666e0 != (FARPROC)0x0) {
      iVar1 = (*DAT_006666e0)();
      if ((iVar1 != 0) && (DAT_006666e4 != (FARPROC)0x0)) {
        iVar1 = (*DAT_006666e4)(iVar1);
      }
    }
    iVar1 = (*DAT_006666dc)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


