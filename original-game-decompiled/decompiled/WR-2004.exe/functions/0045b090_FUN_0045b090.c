
/* ==== FUN_0045b090 @ 0045b090 ==== 
 * signature: undefined FUN_0045b090(void)
 * body: 0045b090-0045b0c9
 */

void FUN_0045b090(int *param_1,LPCSTR param_2)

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


