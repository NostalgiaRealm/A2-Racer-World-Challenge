
/* ==== FUN_00561f4e @ 00561f4e ==== 
 * signature: undefined FUN_00561f4e(void)
 * body: 00561f4e-00561fb5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00561f4e(LPSTR param_1,WCHAR param_2)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = param_1;
  if (param_1 == (LPSTR)0x0) {
    return 0;
  }
  if (DAT_006581c4 == 0) {
    if ((ushort)param_2 < 0x100) {
      *param_1 = (CHAR)param_2;
      return 1;
    }
  }
  else {
    param_1 = (LPSTR)0x0;
    iVar1 = WideCharToMultiByte(DAT_006581d4,0x220,&param_2,1,lpMultiByteStr,DAT_00640f1c,
                                (LPCSTR)0x0,(LPBOOL)&param_1);
    if ((iVar1 != 0) && (param_1 == (LPSTR)0x0)) {
      return iVar1;
    }
  }
  _DAT_00658024 = 0x2a;
  return -1;
}


