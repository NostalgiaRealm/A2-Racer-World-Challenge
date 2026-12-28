
/* ==== FUN_00567a7e @ 00567a7e ==== 
 * signature: undefined FUN_00567a7e(void)
 * body: 00567a7e-00567ae5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00567a7e(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_0066680c == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_0066681c,0x220,&param_2,1,lpMultiByteStr,DAT_0064f52c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_0066666c = 0x2a;
  return -1;
}


