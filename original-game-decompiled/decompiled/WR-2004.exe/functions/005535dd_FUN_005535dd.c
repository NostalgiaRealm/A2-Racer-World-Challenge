
/* ==== FUN_005535dd @ 005535dd ==== 
 * signature: undefined FUN_005535dd(void)
 * body: 005535dd-00553620
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005535dd(LPCSTR param_1,byte param_2)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    FUN_00556ae1(DVar1);
  }
  else {
    if (((DVar1 & 1) == 0) || ((param_2 & 2) == 0)) {
      return 0;
    }
    _DAT_00658024 = 0xd;
    DAT_00658028 = 5;
  }
  return 0xffffffff;
}


