
/* ==== FUN_00566d13 @ 00566d13 ==== 
 * signature: undefined FUN_00566d13(void)
 * body: 00566d13-00566dac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_00566d13(uint param_1,LONG param_2,DWORD param_3)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  
  if (param_1 < DAT_0067fd00) {
    iVar4 = (param_1 & 0x1f) * 8;
    if ((*(byte *)((&DAT_0067fc00)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)FUN_0056882c(param_1);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_0066666c = 9;
        return 0xffffffff;
      }
      DVar2 = SetFilePointer(hFile,param_2,(PLONG)0x0,param_3);
      if (DVar2 == 0xffffffff) {
        DVar3 = GetLastError();
      }
      else {
        DVar3 = 0;
      }
      if (DVar3 != 0) {
        FUN_0055c631(DVar3);
        return 0xffffffff;
      }
      pbVar1 = (byte *)((&DAT_0067fc00)[(int)param_1 >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      return DVar2;
    }
  }
  DAT_00666670 = 0;
  _DAT_0066666c = 9;
  return 0xffffffff;
}


