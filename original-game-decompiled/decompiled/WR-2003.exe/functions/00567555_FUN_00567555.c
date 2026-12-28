
/* ==== FUN_00567555 @ 00567555 ==== 
 * signature: undefined FUN_00567555(void)
 * body: 00567555-005675ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00567555(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_00666670;
  if ((param_1 < DAT_0067fd00) &&
     ((*(byte *)((&DAT_0067fc00)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_0056882c(param_1);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_00666670 = DVar2;
  _DAT_0066666c = 9;
  return 0xffffffff;
}


