
/* ==== FUN_00561a25 @ 00561a25 ==== 
 * signature: undefined FUN_00561a25(void)
 * body: 00561a25-00561a7b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00561a25(uint param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_00658028;
  if ((param_1 < DAT_00671640) &&
     ((*(byte *)((&DAT_00671540)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    hFile = (HANDLE)FUN_00562cfc(param_1);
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
  DAT_00658028 = DVar2;
  _DAT_00658024 = 9;
  return 0xffffffff;
}


