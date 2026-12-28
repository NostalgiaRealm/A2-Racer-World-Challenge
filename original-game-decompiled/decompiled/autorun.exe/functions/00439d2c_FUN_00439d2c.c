
/* ==== FUN_00439d2c @ 00439d2c ==== 
 * signature: int __register FUN_00439d2c(undefined4 param_1)
 * body: 00439d2c-00439d65
 */

int FUN_00439d2c(undefined4 param_1)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  DAT_00449860 = 0;
  DAT_00449864 = 0;
  lParam = 0;
  lpfn = FUN_00439cc8;
  DAT_0044985c = param_1;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  if (DAT_00449860 != 0) {
    return DAT_00449860;
  }
  return DAT_00449864;
}


