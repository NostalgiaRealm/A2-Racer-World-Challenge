
/* ==== FUN_004fe110 @ 004fe110 ==== 
 * signature: undefined FUN_004fe110(void)
 * body: 004fe110-004fe145
 */

undefined4 FUN_004fe110(LPCSTR param_1)

{
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_140;
  
  hFindFile = FindFirstFileA(param_1,&local_140);
  if (hFindFile == (HANDLE)0xffffffff) {
    return 0xffffffff;
  }
  FindClose(hFindFile);
  return local_140.nFileSizeLow;
}


