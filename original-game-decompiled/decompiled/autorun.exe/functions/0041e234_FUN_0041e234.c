
/* ==== FUN_0041e234 @ 0041e234 ==== 
 * signature: undefined __register FUN_0041e234(void)
 * body: 0041e234-0041e394
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e234(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("comctl32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0044a724 = GetProcAddress(hModule,"InitializeFlatSB");
    _DAT_0044a728 = GetProcAddress(hModule,"UninitializeFlatSB");
    _DAT_0044a71c = GetProcAddress(hModule,"FlatSB_GetScrollProp");
    DAT_0044a720 = GetProcAddress(hModule,"FlatSB_SetScrollProp");
    _DAT_0044a6f8 = GetProcAddress(hModule,"FlatSB_EnableScrollBar");
    if (_DAT_0044a6f8 == (FARPROC)0x0) {
      _DAT_0044a6f8 = (FARPROC)&DAT_004065f8;
    }
    _DAT_0044a6fc = GetProcAddress(hModule,"FlatSB_ShowScrollBar");
    if (_DAT_0044a6fc == (FARPROC)0x0) {
      _DAT_0044a6fc = (FARPROC)&DAT_00406970;
    }
    _DAT_0044a700 = GetProcAddress(hModule,"FlatSB_GetScrollRange");
    if (_DAT_0044a700 == (FARPROC)0x0) {
      _DAT_0044a700 = (FARPROC)&DAT_00406730;
    }
    DAT_0044a704 = GetProcAddress(hModule,"FlatSB_GetScrollInfo");
    if (DAT_0044a704 == (FARPROC)0x0) {
      DAT_0044a704 = (FARPROC)&DAT_00406720;
    }
    DAT_0044a708 = GetProcAddress(hModule,"FlatSB_GetScrollPos");
    if (DAT_0044a708 == (FARPROC)0x0) {
      DAT_0044a708 = (FARPROC)&DAT_00406728;
    }
    DAT_0044a70c = GetProcAddress(hModule,"FlatSB_SetScrollPos");
    if (DAT_0044a70c == (FARPROC)0x0) {
      DAT_0044a70c = (FARPROC)&DAT_00406920;
    }
    DAT_0044a710 = GetProcAddress(hModule,"FlatSB_SetScrollInfo");
    if (DAT_0044a710 == (FARPROC)0x0) {
      DAT_0044a710 = (FARPROC)&DAT_00406918;
    }
    _DAT_0044a714 = GetProcAddress(hModule,"FlatSB_SetScrollRange");
    if (_DAT_0044a714 == (FARPROC)0x0) {
      _DAT_0044a714 = (FARPROC)&DAT_00406928;
    }
  }
  return;
}


