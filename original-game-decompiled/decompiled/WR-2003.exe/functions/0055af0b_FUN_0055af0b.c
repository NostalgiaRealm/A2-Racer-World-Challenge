
/* ==== FUN_0055af0b @ 0055af0b ==== 
 * signature: undefined FUN_0055af0b(void)
 * body: 0055af0b-0055af33
 */

void FUN_0055af0b(void)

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
  FUN_0055aecd();
  return;
}


