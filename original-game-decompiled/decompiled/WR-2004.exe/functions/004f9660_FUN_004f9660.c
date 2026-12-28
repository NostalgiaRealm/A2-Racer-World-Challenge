
/* ==== FUN_004f9660 @ 004f9660 ==== 
 * signature: undefined FUN_004f9660(void)
 * body: 004f9660-004f9695
 */

undefined4 FUN_004f9660(LPCSTR param_1)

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


