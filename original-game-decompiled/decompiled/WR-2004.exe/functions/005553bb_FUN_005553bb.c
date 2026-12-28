
/* ==== FUN_005553bb @ 005553bb ==== 
 * signature: undefined FUN_005553bb(void)
 * body: 005553bb-005553e3
 */

void FUN_005553bb(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  FUN_0055537d();
  return;
}


