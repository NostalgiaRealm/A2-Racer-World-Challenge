
/* ==== FUN_0045cba0 @ 0045cba0 ==== 
 * signature: undefined FUN_0045cba0(void)
 * body: 0045cba0-0045cbd9
 */

void FUN_0045cba0(int *param_1,LPCSTR param_2)

{
  LPWSTR lpWideCharStr;
  int cbMultiByte;
  int iVar1;
  
  cbMultiByte = lstrlenA(param_2);
  lpWideCharStr = (LPWSTR)*param_1;
  iVar1 = 0;
  if (cbMultiByte != 0) {
    iVar1 = MultiByteToWideChar(0,0,param_2,cbMultiByte,lpWideCharStr,cbMultiByte);
  }
  lpWideCharStr[iVar1] = L'\0';
  *param_1 = *param_1 + iVar1 * 2 + 2;
  return;
}


