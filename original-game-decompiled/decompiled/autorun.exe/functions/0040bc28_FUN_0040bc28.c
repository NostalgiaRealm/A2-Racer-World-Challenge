
/* ==== FUN_0040bc28 @ 0040bc28 ==== 
 * signature: undefined __register FUN_0040bc28(void)
 * body: 0040bc28-0040bc5d
 */

void FUN_0040bc28(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("kernel32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0044912c = GetProcAddress(hModule,"GetDiskFreeSpaceExA");
  }
  if (DAT_0044912c == (FARPROC)0x0) {
    DAT_0044912c = FUN_0040809c;
  }
  return;
}


