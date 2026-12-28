
/* ==== FUN_00556046 @ 00556046 ==== 
 * signature: undefined FUN_00556046(void)
 * body: 00556046-005560ce
 */

int FUN_00556046(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00658094 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00658094 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00658094 != (FARPROC)0x0) {
        DAT_00658098 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0065809c = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_00556095;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_00556095:
    if (DAT_00658098 != (FARPROC)0x0) {
      iVar1 = (*DAT_00658098)();
      if ((iVar1 != 0) && (DAT_0065809c != (FARPROC)0x0)) {
        iVar1 = (*DAT_0065809c)(iVar1);
      }
    }
    iVar1 = (*DAT_00658094)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


