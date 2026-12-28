
/* ==== FUN_0042ed24 @ 0042ed24 ==== 
 * signature: undefined __register FUN_0042ed24(void)
 * body: 0042ed24-0042ee89;0042ee91-0042ee94
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ed24(void)

{
  UINT uMode;
  HMODULE hModule;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  
  if (PTR_DAT_00449da4[8] != '\0') {
    uMode = SetErrorMode(0x8000);
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    if (DAT_0044a784 == (FARPROC)0x0) {
      hModule = GetModuleHandleA("USER32");
      DAT_0044a784 = GetProcAddress(hModule,"WINNLSEnableIME");
    }
    if (DAT_00449738 == (HMODULE)0x0) {
      DAT_00449738 = LoadLibraryA("IMM32.DLL");
      if (DAT_00449738 != (HMODULE)0x0) {
        DAT_0044a788 = GetProcAddress(DAT_00449738,"ImmGetContext");
        DAT_0044a78c = GetProcAddress(DAT_00449738,"ImmReleaseContext");
        DAT_0044a790 = GetProcAddress(DAT_00449738,"ImmGetConversionStatus");
        DAT_0044a794 = GetProcAddress(DAT_00449738,"ImmSetConversionStatus");
        DAT_0044a798 = GetProcAddress(DAT_00449738,"ImmSetOpenStatus");
        _DAT_0044a79c = GetProcAddress(DAT_00449738,"ImmSetCompositionWindow");
        _DAT_0044a7a0 = GetProcAddress(DAT_00449738,"ImmSetCompositionFontA");
        _DAT_0044a7a4 = GetProcAddress(DAT_00449738,"ImmGetCompositionStringA");
        DAT_0044a7a8 = GetProcAddress(DAT_00449738,"ImmIsIME");
        _DAT_0044a7ac = GetProcAddress(DAT_00449738,"ImmNotifyIME");
      }
    }
    *in_FS_OFFSET = uStack_18;
    uStack_18 = 0x42ee89;
    SetErrorMode(uMode);
    return;
  }
  return;
}


